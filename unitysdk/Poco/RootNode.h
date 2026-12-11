#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Poco/AbstractNode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define POCO_ROOTNODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x8D21620)
#define POCO_ROOTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D21360)
#define POCO_ROOTNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x8D216C0)

namespace Poco
{
	inline static constexpr unsigned int RootNode_TypeDefinitionIndex = 21029;

	class RootNode : public ::Poco::AbstractNode
	{
	public:
		::System::Collections::Generic::List_1<::Poco::AbstractNode*>* children; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ROOTNODE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Poco::AbstractNode*>* getChildren()
		{
			return ((::System::Collections::Generic::List_1<::Poco::AbstractNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ROOTNODE_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Poco::AbstractNode*>* __iFixBaseProxy_getChildren()
		{
			return ((::System::Collections::Generic::List_1<::Poco::AbstractNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ROOTNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}
	};
}
