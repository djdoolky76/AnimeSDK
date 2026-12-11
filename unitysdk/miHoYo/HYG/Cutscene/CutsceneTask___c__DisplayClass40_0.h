#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Timeline { class TrackAsset; }
namespace miHoYo::HYG::Cutscene { class CutsceneTask; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS40_0__BINDLOCALAVATAR_B__0_OFFSET UNITYSDK_OFFSET(0xA94CDA0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS40_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA949C70)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneTask___c__DisplayClass40_0_TypeDefinitionIndex = 3633;

	class CutsceneTask___c__DisplayClass40_0 : public ::System::Object
	{
	public:
		::System::String* attachPointName; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* trackList; // 0x18
		::System::String* roleName; // 0x20
		::UnityEngine::Transform* root; // 0x28
		::miHoYo::HYG::Cutscene::CutsceneTask* __4__this; // 0x30
		::miHoYo::HYG::Entities::Entity player; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS40_0__CTOR_OFFSET))(this);
		}

		::System::Void _BindLocalAvatar_b__0(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS40_0__BINDLOCALAVATAR_B__0_OFFSET))(this, EE32B1CCBFAD5A5B);
		}
	};
}
