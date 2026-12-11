#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTINDATAPORTATTRIBUTE_GET_PORTNAME_OFFSET UNITYSDK_OFFSET(0xCA1A990)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTINDATAPORTATTRIBUTE_SET_PORTNAME_OFFSET UNITYSDK_OFFSET(0xCA1A9B0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTINDATAPORTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA1A9A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptInDataPortAttribute_TypeDefinitionIndex = 15259;

	class HScriptInDataPortAttribute : public ::System::Attribute
	{
	public:
		::System::String* _PortName_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* E494B64E2FD20CA3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTINDATAPORTATTRIBUTE__CTOR_OFFSET))(this, E494B64E2FD20CA3);
		}

		::System::String* get_PortName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTINDATAPORTATTRIBUTE_GET_PORTNAME_OFFSET))(this);
		}

		::System::Void set_PortName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTINDATAPORTATTRIBUTE_SET_PORTNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
