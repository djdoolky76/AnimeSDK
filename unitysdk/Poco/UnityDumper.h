#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Poco/AbstractDumper.h"

namespace Poco { class AbstractNode; }

#define POCO_UNITYDUMPER_GETROOT_OFFSET UNITYSDK_OFFSET(0xB4A6080)
#define POCO_UNITYDUMPER__CTOR_OFFSET UNITYSDK_OFFSET(0xB4A6060)
#define POCO_UNITYDUMPER___IFIXBASEPROXY_GETROOT_OFFSET UNITYSDK_OFFSET(0xB4A6050)

namespace Poco
{
	inline static constexpr unsigned int UnityDumper_TypeDefinitionIndex = 7567;

	class UnityDumper : public ::Poco::AbstractDumper
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYDUMPER__CTOR_OFFSET))(this);
		}

		::Poco::AbstractNode* __iFixBaseProxy_getRoot()
		{
			return ((::Poco::AbstractNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYDUMPER___IFIXBASEPROXY_GETROOT_OFFSET))(this);
		}

		::Poco::AbstractNode* getRoot()
		{
			return ((::Poco::AbstractNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_UNITYDUMPER_GETROOT_OFFSET))(this);
		}
	};
}
