#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS32_1__BINDTOOLTRACKS_B__0_OFFSET UNITYSDK_OFFSET(0xA94CA30)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS32_1__CTOR_OFFSET UNITYSDK_OFFSET(0xA943740)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneTask___c__DisplayClass32_1_TypeDefinitionIndex = 3632;

	class CutsceneTask___c__DisplayClass32_1 : public ::System::Object
	{
	public:
		::System::String* roleName; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* trackList; // 0x18
		::System::Object* CS___8__locals1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS32_1__CTOR_OFFSET))(this);
		}

		::System::Void _BindToolTracks_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS32_1__BINDTOOLTRACKS_B__0_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, BE688BEEBC74A929);
		}
	};
}
