#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS66_1__BINDCUSTOMAVATARS_B__0_OFFSET UNITYSDK_OFFSET(0xA94D3E0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS66_1__CTOR_OFFSET UNITYSDK_OFFSET(0xA948800)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneTask___c__DisplayClass66_1_TypeDefinitionIndex = 3636;

	class CutsceneTask___c__DisplayClass66_1 : public ::System::Object
	{
	public:
		::System::String* roleName; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::String* attachPointName; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* trackList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS66_1__CTOR_OFFSET))(this);
		}

		::System::Void _BindCustomAvatars_b__0(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS66_1__BINDCUSTOMAVATARS_B__0_OFFSET))(this, EE32B1CCBFAD5A5B);
		}
	};
}
