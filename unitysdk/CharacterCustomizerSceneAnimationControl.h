#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }
template <typename T> class A6C8DFCEAF1850E8;

#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_FLATTENTRANSFORMS_OFFSET UNITYSDK_OFFSET(0xD4FCE90)
#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_GETDEFAULTLOCALPOSITIONS_OFFSET UNITYSDK_OFFSET(0xD4FD2B0)
#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_GETDEFAULTLOCALROTATIONS_OFFSET UNITYSDK_OFFSET(0xD4FC9B0)
#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_RESTOREDEFAULTLOCALPOSITIONS_OFFSET UNITYSDK_OFFSET(0xD4FD4E0)
#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_RESTOREDEFAULTLOCALROTATIONS_OFFSET UNITYSDK_OFFSET(0xD4FD7A0)
#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_START_OFFSET UNITYSDK_OFFSET(0xD4FCBE0)
#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_UPDATEANIMATORLAYERWEIGHTS_OFFSET UNITYSDK_OFFSET(0xD4FC890)
#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD4FD680)
#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4FD960)
#define CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xD4FD950)

inline static constexpr unsigned int CharacterCustomizerSceneAnimationControl_TypeDefinitionIndex = 18911;

class CharacterCustomizerSceneAnimationControl : public ::System::Object
{
public:
	static ::Il2CppArray<::A6C8DFCEAF1850E8<::System::Int32>*>** StaticGet__animationItems()
	{
		return (::Il2CppArray<::A6C8DFCEAF1850E8<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterCustomizerSceneAnimationControl_TypeDefinitionIndex)->GetStaticField(0x10D18, 2);
	}
	::System::Int32 selectedAnimation; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Animator* _animator; // 0x18
	::System::Int32 _prevSelectedAnimation; // 0x20
	::System::Byte _padding1[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _flattenedTransforms; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _defaultLocalPositions; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* _defaultLocalRotations; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL__CCTOR_OFFSET))();
	}

	::System::Void UpdateAnimatorLayerWeights()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_UPDATEANIMATORLAYERWEIGHTS_OFFSET))(this);
	}

	::System::Void GetDefaultLocalRotations(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* B40463BE9FE9EDD5, ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* A693E77A23CF760A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_GETDEFAULTLOCALROTATIONS_OFFSET))(this, B40463BE9FE9EDD5, A693E77A23CF760A);
	}

	::System::Void Start(::UnityEngine::Animator* A8C06055CE674334)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_START_OFFSET))(this, A8C06055CE674334);
	}

	::System::Void FlattenTransforms(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* B2D4F1A5B3B56B5E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_FLATTENTRANSFORMS_OFFSET))(this, BC540AF61DCC47B7, B2D4F1A5B3B56B5E);
	}

	::System::Void RestoreDefaultLocalPositions(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* B40463BE9FE9EDD5, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BD39B7A6820F1D34)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_RESTOREDEFAULTLOCALPOSITIONS_OFFSET))(this, B40463BE9FE9EDD5, BD39B7A6820F1D34);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_UPDATE_OFFSET))(this);
	}

	::System::Void RestoreDefaultLocalRotations(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* B40463BE9FE9EDD5, ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* AB15A17A0459BF15)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_RESTOREDEFAULTLOCALROTATIONS_OFFSET))(this, B40463BE9FE9EDD5, AB15A17A0459BF15);
	}

	::System::Void GetDefaultLocalPositions(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* B40463BE9FE9EDD5, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FDEF47CA782305E8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEANIMATIONCONTROL_GETDEFAULTLOCALPOSITIONS_OFFSET))(this, B40463BE9FE9EDD5, FDEF47CA782305E8);
	}
};
