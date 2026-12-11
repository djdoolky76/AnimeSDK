#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_MUSICTILECONFIG_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xAB62260)
#define MIHOYO_HYG_MUSICTILECONFIG_A8F55F546ED4C15D_OFFSET UNITYSDK_OFFSET(0xAB62570)
#define MIHOYO_HYG_MUSICTILECONFIG_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xAB62620)
#define MIHOYO_HYG_MUSICTILECONFIG_BC5E8AFA2B4FC27B_OFFSET UNITYSDK_OFFSET(0xAB61FF0)
#define MIHOYO_HYG_MUSICTILECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB620A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MusicTileConfig_TypeDefinitionIndex = 4278;

	class MusicTileConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* ConfigToPressAudioEvent; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* ConfigToReleaseAudioEvent; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _pressList; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* _releaseList; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MUSICTILECONFIG__CTOR_OFFSET))(this);
		}

		::System::UInt32 BC5E8AFA2B4FC27B(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MUSICTILECONFIG_BC5E8AFA2B4FC27B_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MUSICTILECONFIG_A5776EA66ABA0C21_OFFSET))(this);
		}

		::System::UInt32 A8F55F546ED4C15D(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MUSICTILECONFIG_A8F55F546ED4C15D_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MUSICTILECONFIG_A9B9022FDC66F999_OFFSET))(this);
		}
	};
}
