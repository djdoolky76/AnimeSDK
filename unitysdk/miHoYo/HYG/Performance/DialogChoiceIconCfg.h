#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class Sprite; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGCHOICEICONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x893FCD0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGCHOICEICONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x893FD70)
#define MIHOYO_HYG_PERFORMANCE_DIALOGCHOICEICONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x893FE90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogChoiceIconCfg_TypeDefinitionIndex = 19804;

	class DialogChoiceIconCfg : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::miHoYo::AssetPicker_1<::UnityEngine::Sprite*>* path; // 0x18
		::System::UInt32 id; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGCHOICEICONCFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGCHOICEICONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGCHOICEICONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
