#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbDisableSwitch.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartDisable.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace ECDE23E8DE86063D { class A8740DA8A6A24CA2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_MDBDISABLECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xCE29D50)
#define MIHOYO_HYG_CUTSCENE_MDBDISABLECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xCE29F80)
#define MIHOYO_HYG_CUTSCENE_MDBDISABLECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCE29C90)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbDisableClip_TypeDefinitionIndex = 16431;

	class MdbDisableClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> sourceGameObject; // 0x18
		::System::Byte _padding0[0x8];
		::System::Boolean findInParent; // 0x28
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::Cutscene::MdbDisableSwitch defaultDisable; // 0x2C
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::MdbPartDisable>* partOverrides; // 0x30
		::ECDE23E8DE86063D::A8740DA8A6A24CA2* template_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBDISABLECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBDISABLECLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBDISABLECLIP_GET_CLIPCAPS_OFFSET))(this);
		}
	};
}
