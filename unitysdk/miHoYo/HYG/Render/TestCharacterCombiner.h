#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MiHoYoLodLoader; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_AWAKE_OFFSET UNITYSDK_OFFSET(0x86A73B0)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_COMBINEMESHESV0_OFFSET UNITYSDK_OFFSET(0x86A5AF0)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_COMBINE_OFFSET UNITYSDK_OFFSET(0x86A4980)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_DISABLEBATCHRENDERERS_OFFSET UNITYSDK_OFFSET(0x86A6A90)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_DISABLELODLOADERS_OFFSET UNITYSDK_OFFSET(0x86A6570)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_ENABLEBATCHRENDERERS_OFFSET UNITYSDK_OFFSET(0x86A4770)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_ENABLELODLOADERS_OFFSET UNITYSDK_OFFSET(0x86A6720)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_FINDBATCHABLEMATERIAL_OFFSET UNITYSDK_OFFSET(0x86A79B0)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_FINDFIRSTBATCHMATERIAL_OFFSET UNITYSDK_OFFSET(0x86A57F0)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_FINDHUMANBODYBONE_OFFSET UNITYSDK_OFFSET(0x86A41C0)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_GETTPOSEBONETRANSFORM_OFFSET UNITYSDK_OFFSET(0x86A3DD0)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_ISVALIDBATCHCANDIDATE_OFFSET UNITYSDK_OFFSET(0x86A6CA0)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_REMOVEBATCHRENDERERS_OFFSET UNITYSDK_OFFSET(0x86A68D0)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_UPDATEBATCHCANDIDATES_OFFSET UNITYSDK_OFFSET(0x86A5450)
#define MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER__CTOR_OFFSET UNITYSDK_OFFSET(0x86A7110)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int TestCharacterCombiner_TypeDefinitionIndex = 1891;

	class TestCharacterCombiner : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean valid; // 0x20
		::System::Boolean combined; // 0x21
		::System::Byte _padding0[0x6];
		::UnityEngine::MiHoYoLodLoader* facialLodLoader; // 0x28
		::UnityEngine::MiHoYoLodLoader* nonFacialLodLoader; // 0x30
		::UnityEngine::Transform* playerBare; // 0x38
		::UnityEngine::Transform* root; // 0x40
		::UnityEngine::Animator* animator; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* facialRenderers; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* excludedRenderers; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* includedRenderers; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* batchedRenderers; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* batchedMeshes; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Matrix4x4 GetTPoseBoneTransform(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* E3C9516861354F73)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Animator*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_GETTPOSEBONETRANSFORM_OFFSET))(A8C06055CE674334, E3C9516861354F73);
		}

		::System::Void EnableBatchRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_ENABLEBATCHRENDERERS_OFFSET))(this);
		}

		static ::UnityEngine::HumanBodyBones FindHumanBodyBone(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* ECD9A82A6DD6AABA)
		{
			return ((::UnityEngine::HumanBodyBones(*)(::UnityEngine::Animator*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_FINDHUMANBODYBONE_OFFSET))(A8C06055CE674334, ECD9A82A6DD6AABA);
		}

		::System::Boolean Combine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_COMBINE_OFFSET))(this);
		}

		::System::Void EnableLodLoaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_ENABLELODLOADERS_OFFSET))(this);
		}

		static ::UnityEngine::SkinnedMeshRenderer* CombineMeshesV0(::UnityEngine::Transform* F4646B3A6AC9D670, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Matrix4x4>* F44E33DD7F36147C, ::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* F08FA69FDC3490DC, ::UnityEngine::Material* A954CBC366367C93)
		{
			return ((::UnityEngine::SkinnedMeshRenderer*(*)(::UnityEngine::Transform*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Matrix4x4>*, ::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_COMBINEMESHESV0_OFFSET))(F4646B3A6AC9D670, F44E33DD7F36147C, F08FA69FDC3490DC, A954CBC366367C93);
		}

		::System::Void RemoveBatchRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_REMOVEBATCHRENDERERS_OFFSET))(this);
		}

		::System::Boolean IsValidBatchCandidate(::UnityEngine::SkinnedMeshRenderer* A8AAB3C14E10DA53)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_ISVALIDBATCHCANDIDATE_OFFSET))(this, A8AAB3C14E10DA53);
		}

		::System::Void UpdateBatchCandidates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_UPDATEBATCHCANDIDATES_OFFSET))(this);
		}

		::System::Void DisableLodLoaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_DISABLELODLOADERS_OFFSET))(this);
		}

		::System::Void DisableBatchRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_DISABLEBATCHRENDERERS_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_AWAKE_OFFSET))(this);
		}

		::UnityEngine::Material* FindBatchableMaterial(::UnityEngine::Transform* A719A93548C528EB)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_FINDBATCHABLEMATERIAL_OFFSET))(this, A719A93548C528EB);
		}

		::UnityEngine::Material* FindFirstBatchMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_TESTCHARACTERCOMBINER_FINDFIRSTBATCHMATERIAL_OFFSET))(this);
		}
	};
}
