#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/OptionalWarning.h"
#include "unitysdk/Animancer/Validate_Value.h"
#include "unitysdk/System/Object.h"

namespace Animancer { class AnimancerNode; }
namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class AnimationClip; }

#define ANIMANCER_VALIDATE_ASSERTCANREMOVECHILD_OFFSET UNITYSDK_OFFSET(0x61D3FC0)
#define ANIMANCER_VALIDATE_ASSERTNOTLEGACY_OFFSET UNITYSDK_OFFSET(0x61D3EE0)
#define ANIMANCER_VALIDATE_ASSERTPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61D3FB0)
#define ANIMANCER_VALIDATE_ASSERTROOT_OFFSET UNITYSDK_OFFSET(0x61D3ED0)
#define ANIMANCER_VALIDATE_DISABLE_OFFSET UNITYSDK_OFFSET(0x61D3F90)
#define ANIMANCER_VALIDATE_ENABLE_OFFSET UNITYSDK_OFFSET(0x61D3FA0)
#define ANIMANCER_VALIDATE_LOG_OFFSET UNITYSDK_OFFSET(0x61D3EC0)
#define ANIMANCER_VALIDATE_SETENABLED_OFFSET UNITYSDK_OFFSET(0x61D3EB0)
#define ANIMANCER_VALIDATE_VALUERULE_OFFSET UNITYSDK_OFFSET(0x61D3EF0)

namespace Animancer
{
	inline static constexpr unsigned int Validate_TypeDefinitionIndex = 58143;

	class Validate : public ::System::Object
	{
	public:
		static ::System::Void SetEnabled(::Animancer::OptionalWarning F001312809ED3B48, ::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::Animancer::OptionalWarning, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_VALIDATE_SETENABLED_OFFSET))(F001312809ED3B48, B2496B24590517C5);
		}

		static ::System::Void Log(::Animancer::OptionalWarning F001312809ED3B48, ::System::String* E4F2DCCA5EBA2BCF, ::System::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::Animancer::OptionalWarning, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_VALIDATE_LOG_OFFSET))(F001312809ED3B48, E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		static ::System::Void AssertRoot(::Animancer::AnimancerNode* B689296A1EA608B3, ::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::Animancer::AnimancerNode*, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_VALIDATE_ASSERTROOT_OFFSET))(B689296A1EA608B3, BC540AF61DCC47B7);
		}

		static ::System::Void AssertNotLegacy(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_VALIDATE_ASSERTNOTLEGACY_OFFSET))(EB780E04E31A524D);
		}

		static ::System::Void ValueRule(::System::Single& E195662459BB85EA, ::Animancer::Validate_Value A33D9A02F5857D77)
		{
			return ((::System::Void(*)(::System::Single&, ::Animancer::Validate_Value))((::PBYTE)hIl2Cpp + ANIMANCER_VALIDATE_VALUERULE_OFFSET))(E195662459BB85EA, A33D9A02F5857D77);
		}

		static ::System::Void Disable(::Animancer::OptionalWarning F001312809ED3B48)
		{
			return ((::System::Void(*)(::Animancer::OptionalWarning))((::PBYTE)hIl2Cpp + ANIMANCER_VALIDATE_DISABLE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void Enable(::Animancer::OptionalWarning F001312809ED3B48)
		{
			return ((::System::Void(*)(::Animancer::OptionalWarning))((::PBYTE)hIl2Cpp + ANIMANCER_VALIDATE_ENABLE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void AssertPlayable(::Animancer::AnimancerNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_VALIDATE_ASSERTPLAYABLE_OFFSET))(B689296A1EA608B3);
		}

		static ::System::Void AssertCanRemoveChild(::Animancer::AnimancerState* E4A1E691C4AF0F81, ::System::Collections::Generic::IList_1<::Animancer::AnimancerState*>* B2377A1719E97110, ::System::Int32 BAB0BAA8A4E30FE0)
		{
			return ((::System::Void(*)(::Animancer::AnimancerState*, ::System::Collections::Generic::IList_1<::Animancer::AnimancerState*>*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_VALIDATE_ASSERTCANREMOVECHILD_OFFSET))(E4A1E691C4AF0F81, B2377A1719E97110, BAB0BAA8A4E30FE0);
		}
	};
}
