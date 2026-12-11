#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING_GET_FIXEDTOSTRING_OFFSET UNITYSDK_OFFSET(0xCB9AE80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCB9AEA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB9AD40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xCB9AE60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB9AE70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedString_TypeDefinitionIndex = 15506;

	class ConfigVarFixedString
	{
	public:
		::System::String* _value; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_FixedToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING_GET_FIXEDTOSTRING_OFFSET))(this);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSTRING_GET_VALUE_OFFSET))(this);
		}
	};
}
