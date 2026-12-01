#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_AFTERIMAGE_ACTIVATEAFTERIMAGE_OFFSET UNITYSDK_OFFSET(0x142A4D60)
#define MOLEMOLE_AFTERIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x142A27E0)
#define MOLEMOLE_AFTERIMAGE_CBADKBJHGGM_OFFSET UNITYSDK_OFFSET(0x142A5C70)
#define MOLEMOLE_AFTERIMAGE_DEACTIVATEAFTERIMAGE_OFFSET UNITYSDK_OFFSET(0x142A5910)
#define MOLEMOLE_AFTERIMAGE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x142A30D0)
#define MOLEMOLE_AFTERIMAGE_FPAFMDIMKFI_OFFSET UNITYSDK_OFFSET(0x142A40A0)
#define MOLEMOLE_AFTERIMAGE_GENERALTRANSDICT_OFFSET UNITYSDK_OFFSET(0x142A2830)
#define MOLEMOLE_AFTERIMAGE_GET_IMAGELIFETIME_OFFSET UNITYSDK_OFFSET(0x142A2780)
#define MOLEMOLE_AFTERIMAGE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x142A3F30)
#define MOLEMOLE_AFTERIMAGE_LCECEACIGMB_OFFSET UNITYSDK_OFFSET(0x142A4100)
#define MOLEMOLE_AFTERIMAGE_MANJMMEPOGI_OFFSET UNITYSDK_OFFSET(0x142A5A10)
#define MOLEMOLE_AFTERIMAGE_NBFIBPGCBKI_OFFSET UNITYSDK_OFFSET(0x142A4FA0)
#define MOLEMOLE_AFTERIMAGE_OJCHAEEOFOF_OFFSET UNITYSDK_OFFSET(0x142A3120)
#define MOLEMOLE_AFTERIMAGE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x142A3070)
#define MOLEMOLE_AFTERIMAGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x142A3020)
#define MOLEMOLE_AFTERIMAGE_SET_IMAGELIFETIME_OFFSET UNITYSDK_OFFSET(0x142A27D0)
#define MOLEMOLE_AFTERIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x142A5960)

namespace MoleMole
{
	inline static constexpr unsigned int AfterImage_TypeDefinitionIndex = 77712;

	class AfterImage : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 ImageLimit = 0x14; // 0x0
		::System::Boolean UseLowPrefab; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::Animator* TargetAnimator; // 0x20
		::UnityEngine::Transform* TargetRoot; // 0x28
		::UnityEngine::Transform* BoneToot; // 0x30
		::System::Boolean useTargetPos; // 0x38
		::System::Boolean useFrameMode; // 0x39
		::System::Byte _padding1[0x2];
		::System::Single timeLimit; // 0x3C
		::System::Int32 imageNumber; // 0x40
		::System::Single MKDKMNEGBOK; // 0x44
		::Il2CppArray<::System::Object*>* materialProperty; // 0x48
		::System::Boolean useFixedMaterial; // 0x50
		::System::Byte _padding2[0x7];
		::UnityEngine::Material* fixedMaterial; // 0x58
		::System::Boolean use2ndFixedMaterial; // 0x60
		::System::Byte _padding3[0x7];
		::UnityEngine::Material* fixedMaterial2nd; // 0x68
		::System::Boolean SimpleMode; // 0x70
		::System::Boolean Acitveed; // 0x71
		::System::Byte _padding4[0x2];
		::System::Single ODKENGMNCLL; // 0x74
		::System::Single NBEGCDAHBFN; // 0x78
		::System::Byte _padding5[0x4];
		::Il2CppArray<::System::Single>* CENBJLIHNPN; // 0x80
		::System::Int32 LKGLMMGCKDK; // 0x88
		::System::Int32 LGFMLCFDPKK; // 0x8C
		::System::Int32 BGAJDBJPPMA; // 0x90
		::System::Byte _padding6[0x4];
		::Il2CppArray<::UnityEngine::Mesh*>* GGJMMMKDAPH; // 0x98
		::System::Object* MIABCOCCAKA; // 0xA0
		::Il2CppArray<::Il2CppArray<::UnityEngine::Material*>*>* MCLNIPFOOJJ; // 0xA8
		::System::Object* EKBKEKJIANL; // 0xB0
		::Il2CppArray<::UnityEngine::Transform*>* CGGLCBMPGPA; // 0xB8
		::Il2CppArray<::UnityEngine::Vector3>* PODGIAPLEGL; // 0xC0
		::System::Boolean EPCJKBCFBCL; // 0xC8
		::System::Byte _padding7[0x3];
		::UnityEngine::Color LMLALFILEHD; // 0xCC
		::System::Byte _padding8[0x4];
		::UnityEngine::MaterialPropertyBlock* LDLHLLCLDNG; // 0xE0
		::Il2CppArray<::UnityEngine::Matrix4x4>* LKANNJALICB; // 0xE8
		::UnityEngine::Vector3 HCJLCLFHNLJ; // 0xF0
		::System::Byte _padding9[0x4];
		::Il2CppArray<::UnityEngine::MeshFilter*>* NOCHBDPCJLC; // 0x100
		::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* NAOHHDFDKIL; // 0x108
		::System::Boolean KFCMIHLANGL; // 0x110
		::System::Byte _padding10[0x7];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::UnityEngine::Transform*>* FKEKIHLILIF; // 0x118
		::UnityEngine::Transform* AIIDKIDNKNF; // 0x120

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE__CTOR_OFFSET))(this);
		}

		::System::Single get_ImageLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_GET_IMAGELIFETIME_OFFSET))(this);
		}

		::System::Void set_ImageLifeTime(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_SET_IMAGELIFETIME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_AWAKE_OFFSET))(this);
		}

		::System::Void GeneralTransDict(::UnityEngine::GameObject* ECMHJKDHPBN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_GENERALTRANSDICT_OFFSET))(this, ECMHJKDHPBN);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_ONDISABLE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void ActivateAfterImage(::System::Boolean IMIPMFJFALD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_ACTIVATEAFTERIMAGE_OFFSET))(this, IMIPMFJFALD);
		}

		::System::Void DeactivateAfterImage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_DEACTIVATEAFTERIMAGE_OFFSET))(this);
		}

		::System::Void NBFIBPGCBKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_NBFIBPGCBKI_OFFSET))(this);
		}

		::System::Void FPAFMDIMKFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_FPAFMDIMKFI_OFFSET))(this);
		}

		::UnityEngine::Material* MANJMMEPOGI()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_MANJMMEPOGI_OFFSET))(this);
		}

		::System::Void OJCHAEEOFOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_OJCHAEEOFOF_OFFSET))(this);
		}

		::System::Void LCECEACIGMB(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_LCECEACIGMB_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Boolean CBADKBJHGGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGE_CBADKBJHGGM_OFFSET))(this);
		}
	};
}
