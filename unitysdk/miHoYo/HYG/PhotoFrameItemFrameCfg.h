#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xC7E0A30)
#define MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC7E0BF0)
#define MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0xC7E09E0)
#define MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC7E09F0)
#define MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7E0AD0)
#define MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_SET_ID_OFFSET UNITYSDK_OFFSET(0xC7E0A20)
#define MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC7E0A10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhotoFrameItemFrameCfg_TypeDefinitionIndex = 14332;

	class PhotoFrameItemFrameCfg : public ::System::Object
	{
	public:
		::System::String* frameImagePath; // 0x10
		::System::String* desc; // 0x18
		::System::UInt32 itemId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_GET_KEY_OFFSET))(this);
		}

		::System::Void set_id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOFRAMEITEMFRAMECFG_GET_DESC_OFFSET))(this);
		}
	};
}
