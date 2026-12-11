#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING_GET_FIXEDTOSTRING_OFFSET UNITYSDK_OFFSET(0xB7BEDA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xB7BED80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7BEC60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BEC20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7BEC50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTextMapString_TypeDefinitionIndex = 8856;

	class ConfigVarTextMapString
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* _value; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING_GET_VALUE_OFFSET))(this);
		}

		::System::String* get_FixedToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTEXTMAPSTRING_GET_FIXEDTOSTRING_OFFSET))(this);
		}
	};
}
