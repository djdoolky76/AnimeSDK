#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LOAD_BASELOADPROXY_RELEASE_OFFSET UNITYSDK_OFFSET(0x7367580)
#define MIHOYO_HYG_LOAD_BASELOADPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x7367620)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int BaseLoadProxy_TypeDefinitionIndex = 27296;

	class BaseLoadProxy : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_BASELOADPROXY__CTOR_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_BASELOADPROXY_RELEASE_OFFSET))(this);
		}
	};
}
