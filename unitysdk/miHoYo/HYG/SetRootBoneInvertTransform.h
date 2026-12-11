#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM_GETROOTBONE_OFFSET UNITYSDK_OFFSET(0xA5051F0)
#define MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA505000)
#define MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA5053F0)
#define MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0xA504FC0)
#define MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0xA504FA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SetRootBoneInvertTransform_TypeDefinitionIndex = 25176;

	class SetRootBoneInvertTransform : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet__RootBoneYOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SetRootBoneInvertTransform_TypeDefinitionIndex)->GetStaticField(0x751C, 1);
		}
		::UnityEngine::SkinnedMeshRenderer* renderer; // 0x20
		::UnityEngine::MaterialPropertyBlock* mpb; // 0x28
		::System::Single offset; // 0x30
		::System::Single restpos; // 0x34
		::UnityEngine::Transform* rootBone; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM__CCTOR_OFFSET))();
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM_LATEUPDATE_OFFSET))(this);
		}

		static ::UnityEngine::Transform* GetRootBone(::UnityEngine::SkinnedMeshRenderer* EF4268D2AD4B5881)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM_GETROOTBONE_OFFSET))(EF4268D2AD4B5881);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETROOTBONEINVERTTRANSFORM_ONENABLE_OFFSET))(this);
		}
	};
}
