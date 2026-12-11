#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTDATAPORTATTRIBUTE_GET_PORTNAME_OFFSET UNITYSDK_OFFSET(0xAB093F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTDATAPORTATTRIBUTE_SET_PORTNAME_OFFSET UNITYSDK_OFFSET(0xAB09400)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTDATAPORTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB093E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptOutDataPortAttribute_TypeDefinitionIndex = 4101;

	class HScriptOutDataPortAttribute : public ::System::Attribute
	{
	public:
		::System::String* _PortName_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* E494B64E2FD20CA3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTDATAPORTATTRIBUTE__CTOR_OFFSET))(this, E494B64E2FD20CA3);
		}

		::System::String* get_PortName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTDATAPORTATTRIBUTE_GET_PORTNAME_OFFSET))(this);
		}

		::System::Void set_PortName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTDATAPORTATTRIBUTE_SET_PORTNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
