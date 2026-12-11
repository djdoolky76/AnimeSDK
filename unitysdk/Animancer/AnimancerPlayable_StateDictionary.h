#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace Animancer { class ClipState; }
namespace Animancer { class IAnimationClipCollection; }
namespace Animancer { class IHasKey; }
namespace Animancer { class ITransition; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class IAnimationClipSource; }

#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEIFNEW_1_OFFSET UNITYSDK_OFFSET(0x61AFD10)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEIFNEW_2_OFFSET UNITYSDK_OFFSET(0x61AFED0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEIFNEW_3_OFFSET UNITYSDK_OFFSET(0x61B0120)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEIFNEW_OFFSET UNITYSDK_OFFSET(0x61AFBE0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEUNREGISTERED_OFFSET UNITYSDK_OFFSET(0x61AFB50)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATE_1_OFFSET UNITYSDK_OFFSET(0x61AFA80)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATE_OFFSET UNITYSDK_OFFSET(0x61AF9E0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROYALL_1_OFFSET UNITYSDK_OFFSET(0x61B1210)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROYALL_2_OFFSET UNITYSDK_OFFSET(0x61B14B0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROYALL_3_OFFSET UNITYSDK_OFFSET(0x61B15B0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROYALL_OFFSET UNITYSDK_OFFSET(0x61B10F0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROY_1_OFFSET UNITYSDK_OFFSET(0x61B0FE0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROY_2_OFFSET UNITYSDK_OFFSET(0x61B0F50)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROY_OFFSET UNITYSDK_OFFSET(0x61B0DB0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61B0C20)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETCLIPMISMATCHERROR_OFFSET UNITYSDK_OFFSET(0x619E690)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61B0990)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETORCREATE_1_OFFSET UNITYSDK_OFFSET(0x61AE930)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETORCREATE_2_OFFSET UNITYSDK_OFFSET(0x61B07E0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETORCREATE_OFFSET UNITYSDK_OFFSET(0x61AA520)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x61AF9C0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x61A1710)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_EQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x61AF960)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x61B03A0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_ITEM_2_OFFSET UNITYSDK_OFFSET(0x61B04B0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x61B0280)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_REGISTER_OFFSET UNITYSDK_OFFSET(0x619D2A0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_SET_EQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x61AF990)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_ANIMANCER_ANIMANCERSTATE__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61B0A40)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61B0B30)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_TRYGET_1_OFFSET UNITYSDK_OFFSET(0x61B06F0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_TRYGET_2_OFFSET UNITYSDK_OFFSET(0x619CAC0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_TRYGET_OFFSET UNITYSDK_OFFSET(0x61B0550)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x61B0950)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY__CCTOR_OFFSET UNITYSDK_OFFSET(0x61B16F0)
#define ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY__CTOR_OFFSET UNITYSDK_OFFSET(0x61AD150)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerPlayable_StateDictionary_TypeDefinitionIndex = 58032;

	class AnimancerPlayable_StateDictionary : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::IEqualityComparer_1<::System::Object*>** StaticGet__EqualityComparer_k__BackingField()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AnimancerPlayable_StateDictionary_TypeDefinitionIndex)->GetStaticField(0x4400, 2);
		}
		::Animancer::AnimancerPlayable* Root; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::Animancer::AnimancerState*>* States; // 0x18

		::System::Void _ctor(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY__CTOR_OFFSET))(this, BC540AF61DCC47B7);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* get_EqualityComparer()
		{
			return ((::System::Collections::Generic::IEqualityComparer_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_EQUALITYCOMPARER_OFFSET))();
		}

		static ::System::Void set_EqualityComparer(::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IEqualityComparer_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_SET_EQUALITYCOMPARER_OFFSET))(E195662459BB85EA);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_COUNT_OFFSET))(this);
		}

		::Animancer::ClipState* Create(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::ClipState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATE_OFFSET))(this, EB780E04E31A524D);
		}

		::Animancer::ClipState* Create_1(::System::Object* A4976DFCF4542F84, ::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::ClipState*(*)(::PVOID, ::System::Object*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATE_1_OFFSET))(this, A4976DFCF4542F84, EB780E04E31A524D);
		}

		::Animancer::ClipState* CreateUnregistered(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::ClipState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEUNREGISTERED_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Void CreateIfNew(::UnityEngine::AnimationClip* E9B7AA2E3BA102E9, ::UnityEngine::AnimationClip* FF73DD6788D3F228)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEIFNEW_OFFSET))(this, E9B7AA2E3BA102E9, FF73DD6788D3F228);
		}

		::System::Void CreateIfNew_1(::UnityEngine::AnimationClip* E9B7AA2E3BA102E9, ::UnityEngine::AnimationClip* FF73DD6788D3F228, ::UnityEngine::AnimationClip* A2189A762AF625D9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEIFNEW_1_OFFSET))(this, E9B7AA2E3BA102E9, FF73DD6788D3F228, A2189A762AF625D9);
		}

		::System::Void CreateIfNew_2(::UnityEngine::AnimationClip* E9B7AA2E3BA102E9, ::UnityEngine::AnimationClip* FF73DD6788D3F228, ::UnityEngine::AnimationClip* A2189A762AF625D9, ::UnityEngine::AnimationClip* F37C8E7E897C00F0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEIFNEW_2_OFFSET))(this, E9B7AA2E3BA102E9, FF73DD6788D3F228, A2189A762AF625D9, F37C8E7E897C00F0);
		}

		::System::Void CreateIfNew_3(::Il2CppArray<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_CREATEIFNEW_3_OFFSET))(this, B300C5D496760898);
		}

		::Animancer::AnimancerState* get_Current()
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_CURRENT_OFFSET))(this);
		}

		::Animancer::AnimancerState* get_Item(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_ITEM_OFFSET))(this, EB780E04E31A524D);
		}

		::Animancer::AnimancerState* get_Item_1(::Animancer::IHasKey* E1961BE851C84D96)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::IHasKey*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_ITEM_1_OFFSET))(this, E1961BE851C84D96);
		}

		::Animancer::AnimancerState* get_Item_2(::System::Object* A4976DFCF4542F84)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GET_ITEM_2_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Boolean TryGet(::UnityEngine::AnimationClip* EB780E04E31A524D, ::Animancer::AnimancerState*& E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationClip*, ::Animancer::AnimancerState*&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_TRYGET_OFFSET))(this, EB780E04E31A524D, E4A1E691C4AF0F81);
		}

		::System::Boolean TryGet_1(::Animancer::IHasKey* E1961BE851C84D96, ::Animancer::AnimancerState*& E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::Animancer::IHasKey*, ::Animancer::AnimancerState*&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_TRYGET_1_OFFSET))(this, E1961BE851C84D96, E4A1E691C4AF0F81);
		}

		::System::Boolean TryGet_2(::System::Object* A4976DFCF4542F84, ::Animancer::AnimancerState*& E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::Animancer::AnimancerState*&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_TRYGET_2_OFFSET))(this, A4976DFCF4542F84, E4A1E691C4AF0F81);
		}

		::Animancer::AnimancerState* GetOrCreate(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Boolean B3A458CCF41C83DD)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETORCREATE_OFFSET))(this, EB780E04E31A524D, B3A458CCF41C83DD);
		}

		::Animancer::AnimancerState* GetOrCreate_1(::Animancer::ITransition* ED6FD90CF2D69CD1)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::ITransition*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETORCREATE_1_OFFSET))(this, ED6FD90CF2D69CD1);
		}

		::Animancer::AnimancerState* GetOrCreate_2(::System::Object* A4976DFCF4542F84, ::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Boolean B3A458CCF41C83DD)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*, ::UnityEngine::AnimationClip*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETORCREATE_2_OFFSET))(this, A4976DFCF4542F84, EB780E04E31A524D, B3A458CCF41C83DD);
		}

		static ::System::String* GetClipMismatchError(::System::Object* A4976DFCF4542F84, ::UnityEngine::AnimationClip* E2FC545ECF334118, ::UnityEngine::AnimationClip* FAFFC29A83C0613C)
		{
			return ((::System::String*(*)(::System::Object*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETCLIPMISMATCHERROR_OFFSET))(A4976DFCF4542F84, E2FC545ECF334118, FAFFC29A83C0613C);
		}

		::System::Void Register(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_REGISTER_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void Unregister(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_UNREGISTER_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Object* GetEnumerator()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::Animancer::AnimancerState*>* System_Collections_Generic_IEnumerable_Animancer_AnimancerState__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::Animancer::AnimancerState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_ANIMANCER_ANIMANCERSTATE__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Boolean Destroy(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROY_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Boolean Destroy_1(::Animancer::IHasKey* E1961BE851C84D96)
		{
			return ((::System::Boolean(*)(::PVOID, ::Animancer::IHasKey*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROY_1_OFFSET))(this, E1961BE851C84D96);
		}

		::System::Boolean Destroy_2(::System::Object* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROY_2_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void DestroyAll(::System::Collections::Generic::IList_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROYALL_OFFSET))(this, B300C5D496760898);
		}

		::System::Void DestroyAll_1(::System::Collections::Generic::IEnumerable_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROYALL_1_OFFSET))(this, B300C5D496760898);
		}

		::System::Void DestroyAll_2(::UnityEngine::IAnimationClipSource* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::IAnimationClipSource*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROYALL_2_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void DestroyAll_3(::Animancer::IAnimationClipCollection* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IAnimationClipCollection*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STATEDICTIONARY_DESTROYALL_3_OFFSET))(this, FF234AD3F764F6AB);
		}
	};
}
