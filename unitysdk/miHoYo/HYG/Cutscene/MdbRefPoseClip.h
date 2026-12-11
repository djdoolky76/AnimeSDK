#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/MDB_SupplyAnimType.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartSupplyAnim.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace ECDE23E8DE86063D { class B4B035E8CE158250; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_MDBREFPOSECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xA2ABA40)
#define MIHOYO_HYG_CUTSCENE_MDBREFPOSECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xA2ABA30)
#define MIHOYO_HYG_CUTSCENE_MDBREFPOSECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA2ABC70)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbRefPoseClip_TypeDefinitionIndex = 24430;

	class MdbRefPoseClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> sourceGameObject; // 0x18
		::System::Byte _padding0[0x8];
		::System::Boolean findInParent; // 0x28
		::System::Byte _padding1[0x3];
		::UnityEngine::MDB_SupplyAnimType sourceMdbAnimType; // 0x2C
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::MdbPartSupplyAnim>* partOverrides; // 0x30
		::ECDE23E8DE86063D::B4B035E8CE158250* template_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBREFPOSECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBREFPOSECLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBREFPOSECLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
