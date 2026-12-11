#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Key.h"

namespace Animancer { class AnimancerNode; }
namespace Animancer { class AnimancerPlayable; }
namespace System { class Action; }

#define ANIMANCER_EXITEVENT_ANIMANCER_IUPDATABLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x61A6170)
#define ANIMANCER_EXITEVENT_REGISTER_OFFSET UNITYSDK_OFFSET(0x61A63D0)
#define ANIMANCER_EXITEVENT_RELEASE_OFFSET UNITYSDK_OFFSET(0x61A5F60)
#define ANIMANCER_EXITEVENT_UNREGISTER_1_OFFSET UNITYSDK_OFFSET(0x61A6000)
#define ANIMANCER_EXITEVENT_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x61A5D70)
#define ANIMANCER_EXITEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x61A5FE0)

namespace Animancer
{
	inline static constexpr unsigned int ExitEvent_TypeDefinitionIndex = 57999;

	class ExitEvent : public ::Animancer::Key
	{
	public:
		::Animancer::AnimancerNode* _Node; // 0x18
		::System::Action* _Callback; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_EXITEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Boolean Unregister(::Animancer::AnimancerPlayable* AC6A9A98B835CDC8)
		{
			return ((::System::Boolean(*)(::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_EXITEVENT_UNREGISTER_OFFSET))(AC6A9A98B835CDC8);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_EXITEVENT_RELEASE_OFFSET))(this);
		}

		static ::System::Boolean Unregister_1(::Animancer::AnimancerNode* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_EXITEVENT_UNREGISTER_1_OFFSET))(B689296A1EA608B3);
		}

		::System::Void Animancer_IUpdatable_Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_EXITEVENT_ANIMANCER_IUPDATABLE_UPDATE_OFFSET))(this);
		}

		static ::System::Void Register(::Animancer::AnimancerNode* B689296A1EA608B3, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::Animancer::AnimancerNode*, ::System::Action*))((::PBYTE)hIl2Cpp + ANIMANCER_EXITEVENT_REGISTER_OFFSET))(B689296A1EA608B3, B3D271288425E9AB);
		}
	};
}
