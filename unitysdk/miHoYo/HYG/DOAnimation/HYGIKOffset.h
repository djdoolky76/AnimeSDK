#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKTickGroup.h"

class F3713675CEFA28D2;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_DOANIMATION_HYGIKOFFSET_INIT_OFFSET UNITYSDK_OFFSET(0xBE8DBA0)
#define MIHOYO_HYG_DOANIMATION_HYGIKOFFSET_UPDATE_OFFSET UNITYSDK_OFFSET(0xBE8DDA0)
#define MIHOYO_HYG_DOANIMATION_HYGIKOFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8DD40)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HYGIKOffset_TypeDefinitionIndex = 10999;

	class HYGIKOffset : public ::System::Object
	{
	public:
		::System::Action_2<::UnityEngine::Transform*, ::F3713675CEFA28D2*>* rotationGetter; // 0x10
		::UnityEngine::Transform* boneTransform; // 0x18
		::F3713675CEFA28D2* iKOffsetDataPipe; // 0x20
		::UnityEngine::HumanBodyBones bone; // 0x28
		::miHoYo::HYG::DOAnimation::IKTickGroup TickGroup; // 0x2C
		::System::Boolean isInit; // 0x30

		::System::Void _ctor(::UnityEngine::HumanBodyBones FE6CAF88F1DBB996, ::miHoYo::HYG::DOAnimation::IKTickGroup A70E83D591A1D3B3, ::System::Action_2<::UnityEngine::Transform*, ::F3713675CEFA28D2*>* E977F28E862E99B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::HumanBodyBones, ::miHoYo::HYG::DOAnimation::IKTickGroup, ::System::Action_2<::UnityEngine::Transform*, ::F3713675CEFA28D2*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGIKOFFSET__CTOR_OFFSET))(this, FE6CAF88F1DBB996, A70E83D591A1D3B3, E977F28E862E99B7);
		}

		::System::Void Init(::UnityEngine::Animator* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGIKOFFSET_INIT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGIKOFFSET_UPDATE_OFFSET))(this);
		}
	};
}
