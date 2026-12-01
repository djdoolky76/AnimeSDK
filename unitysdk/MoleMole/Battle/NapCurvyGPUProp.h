#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/Curvy/Controllers/MovementDirection.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyUpdateMethod.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/Battle/NapCurvyPropEvaluator_FNJDJOLMOMP.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace FluffyUnderware::Curvy::Controllers { class SplineController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x14F92860)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ADOHICKDAPH_OFFSET UNITYSDK_OFFSET(0x14F93E40)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_AGOFMFKODBA_OFFSET UNITYSDK_OFFSET(0x14F96AA0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_AJOIOHPOGGM_OFFSET UNITYSDK_OFFSET(0x14F957D0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_AODJJJKJMMC_OFFSET UNITYSDK_OFFSET(0x14F95F60)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_CLEARSLOTPROPERTY_OFFSET UNITYSDK_OFFSET(0x14F96390)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0x14F93190)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_DJDKKFMNKDP_OFFSET UNITYSDK_OFFSET(0x14F96BB0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_EDEALLLKBAJ_OFFSET UNITYSDK_OFFSET(0x14F96B00)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ELKNJIHELAB_OFFSET UNITYSDK_OFFSET(0x14F96A40)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_FCMGBDEHOHB_OFFSET UNITYSDK_OFFSET(0x14F968A0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_FGOGMOEONCF_OFFSET UNITYSDK_OFFSET(0x14F96BA0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_GET_DEMOTED_OFFSET UNITYSDK_OFFSET(0x14F92540)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x14F92530)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_GET_SPLINE_OFFSET UNITYSDK_OFFSET(0x14F923B0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_HGOGFMHJGGE_OFFSET UNITYSDK_OFFSET(0x14F96B90)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ICNEIBDDEAB_OFFSET UNITYSDK_OFFSET(0x14F938E0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_IDLOIPHLJFA_OFFSET UNITYSDK_OFFSET(0x14F96D30)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_KOCJCLDMOAO_OFFSET UNITYSDK_OFFSET(0x14F939B0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_LCOCEINMMJC_OFFSET UNITYSDK_OFFSET(0x14F96DD0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_MIOFDNHBMCF_OFFSET UNITYSDK_OFFSET(0x14F93680)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_NCPHHJJDCJC_OFFSET UNITYSDK_OFFSET(0x14F96850)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_NMCEMLAFNPG_OFFSET UNITYSDK_OFFSET(0x14F95A70)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14F930F0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14F92590)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_PABGBBJCPGD_OFFSET UNITYSDK_OFFSET(0x14F968B0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_PCCCJJLODFG_OFFSET UNITYSDK_OFFSET(0x14F94010)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0x14F964E0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F966B0)
#define MOLEMOLE_BATTLE_NAPCURVYGPUPROP__CTOR_OFFSET UNITYSDK_OFFSET(0x14F96640)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapCurvyGPUProp_TypeDefinitionIndex = 57636;

	class NapCurvyGPUProp : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_GHLELJGECBL()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyGPUProp_TypeDefinitionIndex)->GetStaticField(0x52220);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_ELFHPCENKKG()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyGPUProp_TypeDefinitionIndex)->GetStaticField(0x52228);
		}
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_KDNLOALEMCJ()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyGPUProp_TypeDefinitionIndex)->GetStaticField(0x52230);
		}
		static ::System::Int32* StaticGet_IDBJDNHHHNK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyGPUProp_TypeDefinitionIndex)->GetStaticField(0x14410);
		}
		// static const ::System::String* ShaderKeyword; // 0x0
		::System::Single boundsPadding; // 0x18
		::System::Boolean disableOcclusionWhenBoundsHuge; // 0x1C
		::System::Byte _padding0[0x3];
		::FluffyUnderware::Curvy::Controllers::SplineController* KALKEPJLGIN; // 0x20
		::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN; // 0x28
		::FluffyUnderware::Curvy::CurvyUpdateMethod HDKDHIMPCDE; // 0x30
		::FluffyUnderware::Curvy::Controllers::MovementDirection PFNDJEOOCEA; // 0x34
		::System::Int32 KOHODCIHOCM; // 0x38
		::System::Boolean GPIIEJPPBOP; // 0x3C
		::System::Boolean BLGLIAGFPAM; // 0x3D
		::System::Byte _padding1[0x2];
		::Il2CppArray<::UnityEngine::Bounds>* DEFDJNIHMIO; // 0x40
		::Il2CppArray<::UnityEngine::Vector3>* FDLPAJFHGOP; // 0x48
		::Il2CppArray<::System::Boolean>* EPPNJPEOHKM; // 0x50
		::Il2CppArray<::System::Boolean>* DHKMNLDIGOH; // 0x58
		::Il2CppArray<::System::Boolean>* JFFCFDOAIHN; // 0x60
		::Il2CppArray<::System::Boolean>* IMLPBEBCOOF; // 0x68
		::System::Boolean LFNDPANNBIO; // 0x70
		::System::Byte _padding2[0x7];
		::System::Double LCNOFMOKDOB; // 0x78
		::System::Boolean GCEODOMCHGA; // 0x80
		::System::Byte _padding3[0x3];
		::System::Single INCJNFOIOBH; // 0x84
		::System::Single OOKJNCDHEFL; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP__CCTOR_OFFSET))();
		}

		::FluffyUnderware::Curvy::CurvySpline* get_Spline()
		{
			return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_GET_SPLINE_OFFSET))(this);
		}

		::System::Int32 get_Slot()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_GET_SLOT_OFFSET))(this);
		}

		::System::Boolean get_Demoted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_GET_DEMOTED_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ONDISABLE_OFFSET))(this);
		}

		::System::Void Activate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ACTIVATE_OFFSET))(this);
		}

		::System::Void Deactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_DEACTIVATE_OFFSET))(this);
		}

		static ::System::Void ClearSlotProperty(::UnityEngine::Renderer* EHFMEBFEKIL, ::UnityEngine::MaterialPropertyBlock* EOPFOICLMFL, ::System::Int32 DGAMMLIOJAD)
		{
			return ((::System::Void(*)(::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_CLEARSLOTPROPERTY_OFFSET))(EHFMEBFEKIL, EOPFOICLMFL, DGAMMLIOJAD);
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_RESETSTATICS_OFFSET))();
		}

		::System::Void ICNEIBDDEAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ICNEIBDDEAB_OFFSET))(this);
		}

		::System::Void ADOHICKDAPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ADOHICKDAPH_OFFSET))(this);
		}

		::System::Void NCPHHJJDCJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_NCPHHJJDCJC_OFFSET))(this);
		}

		::System::Int32 FCMGBDEHOHB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_FCMGBDEHOHB_OFFSET))(this);
		}

		::MoleMole::Battle::NapCurvyPropEvaluator_FNJDJOLMOMP KOCJCLDMOAO()
		{
			return ((::MoleMole::Battle::NapCurvyPropEvaluator_FNJDJOLMOMP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_KOCJCLDMOAO_OFFSET))(this);
		}

		::System::Void PABGBBJCPGD(::System::Int32 OGKMFMNPNHK, ::UnityEngine::Bounds HJAKPDPEJNO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_PABGBBJCPGD_OFFSET))(this, OGKMFMNPNHK, HJAKPDPEJNO);
		}

		::System::Void AODJJJKJMMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_AODJJJKJMMC_OFFSET))(this);
		}

		::UnityEngine::Vector3 AGOFMFKODBA()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_AGOFMFKODBA_OFFSET))(this);
		}

		static ::System::Single EDEALLLKBAJ(::UnityEngine::Vector3 AKLAEOEOGOH, ::UnityEngine::Vector3 NHMAGAIEOOO)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_EDEALLLKBAJ_OFFSET))(AKLAEOEOGOH, NHMAGAIEOOO);
		}

		::Il2CppArray<::UnityEngine::Renderer*>* HGOGFMHJGGE()
		{
			return ((::Il2CppArray<::UnityEngine::Renderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_HGOGFMHJGGE_OFFSET))(this);
		}

		::System::Single FGOGMOEONCF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_FGOGMOEONCF_OFFSET))(this);
		}

		::FluffyUnderware::Curvy::CurvySpline* DJDKKFMNKDP()
		{
			return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_DJDKKFMNKDP_OFFSET))(this);
		}

		::System::Boolean ELKNJIHELAB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_ELKNJIHELAB_OFFSET))(this);
		}

		::System::Void NMCEMLAFNPG(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_NMCEMLAFNPG_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean MIOFDNHBMCF(::System::String* PHMDHAPANBN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_MIOFDNHBMCF_OFFSET))(this, PHMDHAPANBN);
		}

		static ::System::Single IDLOIPHLJFA(::System::Single DFLEGMJLPFE, ::System::Single GCLGPANBPLF, ::System::Single GCEIEJJHKGD)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_IDLOIPHLJFA_OFFSET))(DFLEGMJLPFE, GCLGPANBPLF, GCEIEJJHKGD);
		}

		::UnityEngine::Bounds LCOCEINMMJC(::System::Int32 FNAFPLLBPPB)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_LCOCEINMMJC_OFFSET))(this, FNAFPLLBPPB);
		}

		::System::Void AJOIOHPOGGM(::System::String* PHMDHAPANBN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_AJOIOHPOGGM_OFFSET))(this, PHMDHAPANBN);
		}

		::System::Boolean PCCCJJLODFG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYGPUPROP_PCCCJJLODFG_OFFSET))(this);
		}
	};
}
