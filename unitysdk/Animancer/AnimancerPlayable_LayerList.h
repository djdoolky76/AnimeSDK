#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/AnimationLayerMixerPlayable.h"
#include "unitysdk/Animancer/FastEnumerator_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class AnimancerLayer; }
namespace Animancer { class AnimancerPlayable; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class AvatarMask; }

#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_ACTIVATE_1_OFFSET UNITYSDK_OFFSET(0x61AF1A0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x61AF120)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_ADD_OFFSET UNITYSDK_OFFSET(0x61AF460)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_CREATELAYER_OFFSET UNITYSDK_OFFSET(0x61AF5B0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61AB990)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61AF5F0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GETLAYERPARENT_OFFSET UNITYSDK_OFFSET(0x61AF580)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GETLAYER_OFFSET UNITYSDK_OFFSET(0x61ABC40)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_AVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0x61AF850)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x61AF390)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x61AF290)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_DEFAULTCAPACITY_OFFSET UNITYSDK_OFFSET(0x61AF2B0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x61AB7C0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_ISADDITIVE_OFFSET UNITYSDK_OFFSET(0x61AF6D0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETADDITIVE_OFFSET UNITYSDK_OFFSET(0x61AF710)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETDEBUGNAME_OFFSET UNITYSDK_OFFSET(0x61AF840)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETMASK_OFFSET UNITYSDK_OFFSET(0x61AF770)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETMINCOUNT_OFFSET UNITYSDK_OFFSET(0x61AF2A0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETMINDEFAULTCAPACITY_OFFSET UNITYSDK_OFFSET(0x61AF310)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x61AF3B0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x61AE6C0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SET_DEFAULTCAPACITY_OFFSET UNITYSDK_OFFSET(0x61AF2E0)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_ANIMANCER_ANIMANCERLAYER__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61AF610)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61AF670)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x61AF950)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61ACF80)
#define ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x61AF0D0)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerPlayable_LayerList_TypeDefinitionIndex = 58031;

	class AnimancerPlayable_LayerList : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__DefaultCapacity_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AnimancerPlayable_LayerList_TypeDefinitionIndex)->GetStaticField(0x2B4, 1);
		}
		::Animancer::AnimancerPlayable* Root; // 0x10
		::Il2CppArray<::Animancer::AnimancerLayer*>* _Layers; // 0x18
		::UnityEngine::Animations::AnimationLayerMixerPlayable LayerMixer; // 0x20
		::System::Int32 _Count; // 0x30

		::System::Void _ctor(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST__CTOR_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void _ctor_1(::Animancer::AnimancerPlayable* BC540AF61DCC47B7, ::UnityEngine::Playables::Playable& B94E3E2336F249FB)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*, ::UnityEngine::Playables::Playable&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST__CTOR_1_OFFSET))(this, BC540AF61DCC47B7, B94E3E2336F249FB);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST__CCTOR_OFFSET))();
		}

		::System::Void Activate(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_ACTIVATE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void Activate_1(::Animancer::AnimancerPlayable* BC540AF61DCC47B7, ::UnityEngine::Playables::Playable B02554AF90436A2E)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_ACTIVATE_1_OFFSET))(this, BC540AF61DCC47B7, B02554AF90436A2E);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Count(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetMinCount(::System::Int32 B04B9FAB8C0083C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETMINCOUNT_OFFSET))(this, B04B9FAB8C0083C9);
		}

		static ::System::Int32 get_DefaultCapacity()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_DEFAULTCAPACITY_OFFSET))();
		}

		static ::System::Void set_DefaultCapacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SET_DEFAULTCAPACITY_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void SetMinDefaultCapacity(::System::Int32 B04B9FAB8C0083C9)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETMINDEFAULTCAPACITY_OFFSET))(B04B9FAB8C0083C9);
		}

		::System::Int32 get_Capacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_CAPACITY_OFFSET))(this);
		}

		::System::Void set_Capacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SET_CAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerLayer* Add()
		{
			return ((::Animancer::AnimancerLayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_ADD_OFFSET))(this);
		}

		::System::Void GetLayerParent(::System::Int32 A36488E77C18A162, ::UnityEngine::Playables::Playable& BD8CAA903407660E, ::System::Int32& A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Playables::Playable&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GETLAYERPARENT_OFFSET))(this, A36488E77C18A162, BD8CAA903407660E, A8E875D4327C2026);
		}

		::Animancer::AnimancerLayer* CreateLayer(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::AnimancerLayer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_CREATELAYER_OFFSET))(this, A49D34EC4D431153);
		}

		::Animancer::AnimancerLayer* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::AnimancerLayer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::Animancer::AnimancerLayer* GetLayer(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::AnimancerLayer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GETLAYER_OFFSET))(this, A49D34EC4D431153);
		}

		::Animancer::FastEnumerator_1<::Animancer::AnimancerLayer*> GetEnumerator()
		{
			return ((::Animancer::FastEnumerator_1<::Animancer::AnimancerLayer*>(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::Animancer::AnimancerLayer*>* System_Collections_Generic_IEnumerable_Animancer_AnimancerLayer__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::Animancer::AnimancerLayer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_ANIMANCER_ANIMANCERLAYER__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Boolean IsAdditive(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_ISADDITIVE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetAdditive(::System::Int32 A49D34EC4D431153, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETADDITIVE_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Void SetMask(::System::Int32 A49D34EC4D431153, ::UnityEngine::AvatarMask* FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AvatarMask*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETMASK_OFFSET))(this, A49D34EC4D431153, FA69CB9DC0515936);
		}

		::System::Void SetDebugName(::System::Int32 A49D34EC4D431153, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_SETDEBUGNAME_OFFSET))(this, A49D34EC4D431153, E72BDBB74FF9E4A2);
		}

		::UnityEngine::Vector3 get_AverageVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_LAYERLIST_GET_AVERAGEVELOCITY_OFFSET))(this);
		}
	};
}
