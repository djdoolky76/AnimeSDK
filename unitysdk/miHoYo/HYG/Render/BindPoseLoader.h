#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_RENDER_BINDPOSELOADER_AWAKE_OFFSET UNITYSDK_OFFSET(0xA21BB10)
#define MIHOYO_HYG_RENDER_BINDPOSELOADER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xA21B590)
#define MIHOYO_HYG_RENDER_BINDPOSELOADER_UPDATESTATICBINDPOSE_OFFSET UNITYSDK_OFFSET(0xA21B7C0)
#define MIHOYO_HYG_RENDER_BINDPOSELOADER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA21BEF0)
#define MIHOYO_HYG_RENDER_BINDPOSELOADER__CTOR_OFFSET UNITYSDK_OFFSET(0xA21BEA0)
#define MIHOYO_HYG_RENDER_BINDPOSELOADER__UPDATESTATICBINDPOSE_G__ADDBINDPOSETODICT_7_0_OFFSET UNITYSDK_OFFSET(0xA21B920)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int BindPoseLoader_TypeDefinitionIndex = 24230;

	class BindPoseLoader : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Transform** StaticGet_staticBindPoseRoot()
		{
			return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(BindPoseLoader_TypeDefinitionIndex)->GetStaticField(0x6488, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Matrix4x4>** StaticGet_staticBindPoseDict()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Matrix4x4>**)Il2CppClass::FromTypeDefinitionIndex(BindPoseLoader_TypeDefinitionIndex)->GetStaticField(0x6490, 2);
		}
		::System::String* bindPosePath; // 0x20
		::UnityEngine::GameObject* bindPoseReference; // 0x28
		::UnityEngine::Transform* bindPoseRoot; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_BINDPOSELOADER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_BINDPOSELOADER__CCTOR_OFFSET))();
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_BINDPOSELOADER_ONVALIDATE_OFFSET))(this);
		}

		static ::System::Void UpdateStaticBindPose(::UnityEngine::Transform* E921215E3D238064)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_BINDPOSELOADER_UPDATESTATICBINDPOSE_OFFSET))(E921215E3D238064);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_BINDPOSELOADER_AWAKE_OFFSET))(this);
		}

		static ::System::Void _UpdateStaticBindPose_g__AddBindPoseToDict_7_0(::UnityEngine::Transform* E6420B91FFCAA72B)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_BINDPOSELOADER__UPDATESTATICBINDPOSE_G__ADDBINDPOSETODICT_7_0_OFFSET))(E6420B91FFCAA72B);
		}
	};
}
