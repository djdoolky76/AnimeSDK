#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID_GET_FIXEDTOSTRING_OFFSET UNITYSDK_OFFSET(0x8652F50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8652F30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8652E50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID__CTOR_OFFSET UNITYSDK_OFFSET(0x8652F40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8652D70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedSceneId_TypeDefinitionIndex = 309;

	class ConfigVarFixedSceneId
	{
	public:
		::System::UInt32 _sceneID; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_Value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID_GET_VALUE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_FixedToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDSCENEID_GET_FIXEDTOSTRING_OFFSET))(this);
		}
	};
}
