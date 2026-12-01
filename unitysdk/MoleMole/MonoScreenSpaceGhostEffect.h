#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoScreenSpaceGhostEffect_FGLNMGNJJCE.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/LGBBKNNMBAD.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

class BKBMNCOAICH;
class MaterialParameterRewriter;
namespace MoleMole { class GhostLayout; }
namespace MoleMole { class GhostMaterialPropertyTransfer; }
namespace MoleMole { class GhostPropertyDriver; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ABAMGPDAEHG_OFFSET UNITYSDK_OFFSET(0x1B5A5060)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_CABDLFKIJOH_OFFSET UNITYSDK_OFFSET(0x1B5A4BD0)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_CCOEIAJHEEO_OFFSET UNITYSDK_OFFSET(0x1B5A8760)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_DDHMEJDLAAE_OFFSET UNITYSDK_OFFSET(0x1B5A8920)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_DIBCLFJMPDJ_OFFSET UNITYSDK_OFFSET(0x1B5A6570)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_DMBAALDDCBD_OFFSET UNITYSDK_OFFSET(0x1B5A8A60)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_DMOHOKGGACM_OFFSET UNITYSDK_OFFSET(0x1B5A56C0)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_FFFNDMELDIC_OFFSET UNITYSDK_OFFSET(0x1B5A7180)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_GLKJLAJILEB_OFFSET UNITYSDK_OFFSET(0x1B5A76B0)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_IBOLMDJKPOM_OFFSET UNITYSDK_OFFSET(0x1B5A7760)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ILLCFNIDNAF_OFFSET UNITYSDK_OFFSET(0x1B5A5B70)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_JAJKPEENNKH_OFFSET UNITYSDK_OFFSET(0x1B5A8970)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_KAKABADFAEP_OFFSET UNITYSDK_OFFSET(0x1B5A6510)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_KGPGGCJHDIO_OFFSET UNITYSDK_OFFSET(0x1B5A6110)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_LOBPBEBDFGL_OFFSET UNITYSDK_OFFSET(0x1B5A8340)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_LPFPJLBDGAO_OFFSET UNITYSDK_OFFSET(0x1B5A7810)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_MARKSTRUCTUREDIRTY_OFFSET UNITYSDK_OFFSET(0x1B5A4A40)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_MKIAFACMKMD_OFFSET UNITYSDK_OFFSET(0x1B5A5EB0)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_NDKGCJPNONL_OFFSET UNITYSDK_OFFSET(0x1B5A5870)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_OEMEFGGEMNJ_OFFSET UNITYSDK_OFFSET(0x1B5A71F0)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1B5A4FC0)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1B5A4A90)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1B5A48D0)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1B5A5510)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_PBGDBHLCGAP_OFFSET UNITYSDK_OFFSET(0x1B5A69B0)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0x1B5A5010)
#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5A58D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoScreenSpaceGhostEffect_TypeDefinitionIndex = 71416;

	class MonoScreenSpaceGhostEffect : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean enableEffect; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* ghostMaterial; // 0x20
		::MoleMole::GhostMaterialPropertyTransfer* materialPropertyTransfer; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* excludeRenderers; // 0x30
		::System::Collections::Generic::List_1<::System::String*>* excludeNameKeywords; // 0x38
		::System::Int32 directionCount; // 0x40
		::System::Single rotationOffset; // 0x44
		::System::Int32 ghostCountPerDirection; // 0x48
		::System::Single maxOffsetDistance; // 0x4C
		::System::Single depthOffsetDistance; // 0x50
		::System::Byte _padding1[0x4];
		::MoleMole::GhostLayout* layout; // 0x58
		::MoleMole::GhostPropertyDriver* propertyDriver; // 0x60
		::System::Boolean affectByMaterialParameterRewriter; // 0x68
		::System::Byte _padding2[0x7];
		::MaterialParameterRewriter* PCCKIGADMPB; // 0x70
		::Il2CppArray<::UnityEngine::MaterialPropertyBlock*>* LIINKOPKOAN; // 0x78
		::System::String* overrideFloatName0; // 0x80
		::System::Single overrideFloatValue0; // 0x88
		::System::Byte _padding3[0x4];
		::System::String* overrideFloatName1; // 0x90
		::System::Single overrideFloatValue1; // 0x98
		::System::Byte _padding4[0x4];
		::System::String* overrideFloatName2; // 0xA0
		::System::Single overrideFloatValue2; // 0xA8
		::System::Byte _padding5[0x4];
		::System::String* overrideFloatName3; // 0xB0
		::System::Single overrideFloatValue3; // 0xB8
		::System::Byte _padding6[0x4];
		::System::String* overrideVectorName0; // 0xC0
		::UnityEngine::Vector4 overrideVectorValue0; // 0xC8
		::System::String* overrideVectorName1; // 0xD8
		::UnityEngine::Vector4 overrideVectorValue1; // 0xE0
		::System::String* overrideVectorName2; // 0xF0
		::UnityEngine::Vector4 overrideVectorValue2; // 0xF8
		::System::String* overrideVectorName3; // 0x108
		::UnityEngine::Vector4 overrideVectorValue3; // 0x110
		::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* BHOPMEMLMEI; // 0x120
		::Il2CppArray<::UnityEngine::Mesh*>* PAFLFKKGIFI; // 0x128
		::BKBMNCOAICH* MHIIDABCEPB; // 0x130
		::System::Collections::Generic::List_1<::System::Object*>* BOMENDJKEJF; // 0x138
		::System::Boolean BKFPMKOOIBN; // 0x140
		::System::Boolean DBFLNLJKGPN; // 0x141
		::System::Byte _padding7[0x2];
		::System::Int32 JGHCLCJOABG; // 0x144
		::UnityEngine::Material* LMEOJPNOINL; // 0x148
		::System::Boolean GBNFFAOAPKI; // 0x150
		::System::Byte _padding8[0x7];
		::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE MPKCFGMEEJE; // 0x158
		::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE ILLBLJAHDJA; // 0x168
		::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE CJJOLMMIHMM; // 0x178
		::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE NKCEFEEKKCO; // 0x188
		::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE LPFAIHPMMDE; // 0x198
		::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE HAOPDMFNHEK; // 0x1A8
		::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE MBHCJKBPJCE; // 0x1B8
		::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE DKGEOHIPOJH; // 0x1C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_UPDATE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ONVALIDATE_OFFSET))(this);
		}

		::System::Void MarkStructureDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_MARKSTRUCTUREDIRTY_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* ILLCFNIDNAF()
		{
			return ((::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ILLCFNIDNAF_OFFSET))(this);
		}

		::UnityEngine::Mesh* KGPGGCJHDIO(::System::Int32 OGKMFMNPNHK)
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_KGPGGCJHDIO_OFFSET))(this, OGKMFMNPNHK);
		}

		::System::Void KAKABADFAEP(::UnityEngine::Rendering::ScriptableRenderContext JFOCNGJBBPF, ::UnityEngine::Camera* INEDJHMBJOH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_KAKABADFAEP_OFFSET))(this, JFOCNGJBBPF, INEDJHMBJOH);
		}

		::System::Void PBGDBHLCGAP(::UnityEngine::Camera* INEDJHMBJOH, ::System::Int32 OGKMFMNPNHK, ::UnityEngine::Mesh* CENCPIJHPGK, ::System::Int32 GNIOMFFHHBN, ::LGBBKNNMBAD GDEPMPCJAEA, ::System::Int32 IDHKCLCPPFK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::System::Int32, ::UnityEngine::Mesh*, ::System::Int32, ::LGBBKNNMBAD, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_PBGDBHLCGAP_OFFSET))(this, INEDJHMBJOH, OGKMFMNPNHK, CENCPIJHPGK, GNIOMFFHHBN, GDEPMPCJAEA, IDHKCLCPPFK);
		}

		::System::Void DIBCLFJMPDJ(::UnityEngine::Camera* INEDJHMBJOH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_DIBCLFJMPDJ_OFFSET))(this, INEDJHMBJOH);
		}

		static ::System::Void GLKJLAJILEB(::UnityEngine::Material* DIBNAONEAPG, ::System::String* ILGCCLCKLBP, ::UnityEngine::Vector4 HNKPIJBBEMN, ::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE& CHIEJDEFLBC)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::UnityEngine::Vector4, ::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_GLKJLAJILEB_OFFSET))(DIBNAONEAPG, ILGCCLCKLBP, HNKPIJBBEMN, CHIEJDEFLBC);
		}

		static ::System::Boolean FFFNDMELDIC(::UnityEngine::Camera* INEDJHMBJOH)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_FFFNDMELDIC_OFFSET))(INEDJHMBJOH);
		}

		::System::Void NDKGCJPNONL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_NDKGCJPNONL_OFFSET))(this);
		}

		::System::Void CABDLFKIJOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_CABDLFKIJOH_OFFSET))(this);
		}

		static ::System::Void IBOLMDJKPOM(::UnityEngine::Material* DIBNAONEAPG, ::System::String* ILGCCLCKLBP, ::System::Single HNKPIJBBEMN, ::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE& CHIEJDEFLBC)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::System::Single, ::MoleMole::MonoScreenSpaceGhostEffect_FGLNMGNJJCE&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_IBOLMDJKPOM_OFFSET))(DIBNAONEAPG, ILGCCLCKLBP, HNKPIJBBEMN, CHIEJDEFLBC);
		}

		::System::Void LPFPJLBDGAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_LPFPJLBDGAO_OFFSET))(this);
		}

		::System::Void LOBPBEBDFGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_LOBPBEBDFGL_OFFSET))(this);
		}

		::System::Void DDHMEJDLAAE(::UnityEngine::Camera* INEDJHMBJOH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_DDHMEJDLAAE_OFFSET))(this, INEDJHMBJOH);
		}

		::System::Void ABAMGPDAEHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_ABAMGPDAEHG_OFFSET))(this);
		}

		::System::Boolean MKIAFACMKMD(::UnityEngine::SkinnedMeshRenderer* IAGGGPHODLN)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_MKIAFACMKMD_OFFSET))(this, IAGGGPHODLN);
		}

		::MaterialParameterRewriter* CCOEIAJHEEO()
		{
			return ((::MaterialParameterRewriter*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_CCOEIAJHEEO_OFFSET))(this);
		}

		::System::Void DMOHOKGGACM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_DMOHOKGGACM_OFFSET))(this);
		}

		::MaterialParameterRewriter* DMBAALDDCBD()
		{
			return ((::MaterialParameterRewriter*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_DMBAALDDCBD_OFFSET))(this);
		}

		::System::Void OEMEFGGEMNJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_OEMEFGGEMNJ_OFFSET))(this);
		}

		::System::Void JAJKPEENNKH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_JAJKPEENNKH_OFFSET))(this);
		}
	};
}
