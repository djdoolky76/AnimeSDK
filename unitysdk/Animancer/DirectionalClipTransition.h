#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/ClipTransition.h"
#include "unitysdk/Animancer/DirectionalAnimationSet8_Direction.h"
#include "unitysdk/Animancer/DirectionalAnimationSet_Direction.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Animancer { class DirectionalAnimationSet; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Object; }

#define ANIMANCER_DIRECTIONALCLIPTRANSITION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61A9370)
#define ANIMANCER_DIRECTIONALCLIPTRANSITION_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61A95B0)
#define ANIMANCER_DIRECTIONALCLIPTRANSITION_GET_ANIMATIONSET_OFFSET UNITYSDK_OFFSET(0x61A9520)
#define ANIMANCER_DIRECTIONALCLIPTRANSITION_GET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x61A95F0)
#define ANIMANCER_DIRECTIONALCLIPTRANSITION_SETDIRECTION_1_OFFSET UNITYSDK_OFFSET(0x61A9530)
#define ANIMANCER_DIRECTIONALCLIPTRANSITION_SETDIRECTION_2_OFFSET UNITYSDK_OFFSET(0x61A9570)
#define ANIMANCER_DIRECTIONALCLIPTRANSITION_SETDIRECTION_3_OFFSET UNITYSDK_OFFSET(0x61A9600)
#define ANIMANCER_DIRECTIONALCLIPTRANSITION_SETDIRECTION_OFFSET UNITYSDK_OFFSET(0x61A9440)
#define ANIMANCER_DIRECTIONALCLIPTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x61A92B0)

namespace Animancer
{
	inline static constexpr unsigned int DirectionalClipTransition_TypeDefinitionIndex = 58018;

	class DirectionalClipTransition : public ::Animancer::ClipTransition
	{
	public:
		::Animancer::DirectionalAnimationSet* _AnimationSet; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALCLIPTRANSITION__CTOR_OFFSET))(this);
		}

		::System::Void CopyFrom(::Animancer::DirectionalClipTransition* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::DirectionalClipTransition*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALCLIPTRANSITION_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void SetDirection(::Animancer::DirectionalAnimationSet_Direction EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::DirectionalAnimationSet_Direction))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALCLIPTRANSITION_SETDIRECTION_OFFSET))(this, EB43923D60F530A4);
		}

		::Animancer::DirectionalAnimationSet*& get_AnimationSet()
		{
			return ((::Animancer::DirectionalAnimationSet*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALCLIPTRANSITION_GET_ANIMATIONSET_OFFSET))(this);
		}

		::System::Void SetDirection_1(::System::Int32 EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALCLIPTRANSITION_SETDIRECTION_1_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Void SetDirection_2(::UnityEngine::Vector2 EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALCLIPTRANSITION_SETDIRECTION_2_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALCLIPTRANSITION_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::UnityEngine::Object* get_MainObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALCLIPTRANSITION_GET_MAINOBJECT_OFFSET))(this);
		}

		::System::Void SetDirection_3(::Animancer::DirectionalAnimationSet8_Direction EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::DirectionalAnimationSet8_Direction))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALCLIPTRANSITION_SETDIRECTION_3_OFFSET))(this, EB43923D60F530A4);
		}
	};
}
