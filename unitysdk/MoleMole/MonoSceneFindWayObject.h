#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/MonoSceneObjectBase.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class FindWayObjectPoint; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_BGHOGBFPEDJ_OFFSET UNITYSDK_OFFSET(0x1188FA80)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_BNOLMIKPNLK_OFFSET UNITYSDK_OFFSET(0x1188D790)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_CFNFCNDONLN_OFFSET UNITYSDK_OFFSET(0x1188EA30)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_DLIGMGILDEL_OFFSET UNITYSDK_OFFSET(0x1188DC30)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOHIDE_OFFSET UNITYSDK_OFFSET(0x1188C640)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOREALRESET_OFFSET UNITYSDK_OFFSET(0x1188CAC0)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOSHOW_OFFSET UNITYSDK_OFFSET(0x1188BEE0)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOSTARTRESET_OFFSET UNITYSDK_OFFSET(0x1188C690)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOUPDATE_OFFSET UNITYSDK_OFFSET(0x1188C740)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_FADOKPLBCAM_OFFSET UNITYSDK_OFFSET(0x1188CF60)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_GBGBKONHGNK_OFFSET UNITYSDK_OFFSET(0x1188ED70)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_GFLDGJMHBPH_OFFSET UNITYSDK_OFFSET(0x1188DF70)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_HJHCKICEHMF_OFFSET UNITYSDK_OFFSET(0x1188BF60)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_KIDDNCGIMCL_OFFSET UNITYSDK_OFFSET(0x1188F050)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1188CC50)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_SETTOMAT_OFFSET UNITYSDK_OFFSET(0x1188C460)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT_UPDATEWAYPOINTSSTARTEND_OFFSET UNITYSDK_OFFSET(0x1188CD90)
#define MOLEMOLE_MONOSCENEFINDWAYOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1188CE60)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSceneFindWayObject_TypeDefinitionIndex = 77921;

	class MonoSceneFindWayObject : public ::MoleMole::MonoSceneObjectBase
	{
	public:
		// static const ::System::Single JLMDCKKHGDL; // 0x0
		// static const ::System::Int32 KBENKJBMBDI = 0x8; // 0x0
		// static const ::System::Int32 IGFEBCIBFPG = 0x6; // 0x0
		::System::Int32 wayID; // 0x30
		::System::Byte _padding0[0x4];
		::Il2CppArray<::MoleMole::FindWayObjectPoint*>* wayPoints; // 0x38
		::System::String* matKey; // 0x40
		::Foundation::AssetRequestHandle MDEAJIPGBKI; // 0x48
		::System::Single thickness; // 0x68
		::System::Single elbowRadius; // 0x6C
		::System::Single fadeInTime; // 0x70
		::System::Single fadeOutTime; // 0x74
		::System::String* FadeInCurveKey; // 0x78
		::System::String* FadeOutCurveKey; // 0x80
		::System::Boolean INNCJFMGAIE; // 0x88
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* DKEFENDPPDA; // 0x90
		::UnityEngine::AnimationCurve* MMFNLBGEJGN; // 0x98
		::System::Single IKPFDNMFCCC; // 0xA0
		::System::Single DDCMHBLPMMJ; // 0xA4
		::System::Single BMCNCIFEAEB; // 0xA8
		::System::Boolean CEPNGBKFMND; // 0xAC
		::System::Boolean CBNHMCBMELC; // 0xAD
		::System::Byte _padding2[0x2];
		::UnityEngine::Material* EEJLDNGFGPL; // 0xB0
		::UnityEngine::Mesh* FNBDFEJOABH; // 0xB8
		::System::Boolean generateElbows; // 0xC0
		::System::Boolean avoidStrangling; // 0xC1

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void DoShow(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOSHOW_OFFSET))(this, NBEGCDAHBFN);
		}

		::System::Void DoHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOHIDE_OFFSET))(this);
		}

		::System::Void SetToMat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_SETTOMAT_OFFSET))(this);
		}

		::System::Void DoStartReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOSTARTRESET_OFFSET))(this);
		}

		::System::Void DoRealReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOREALRESET_OFFSET))(this);
		}

		::System::Void DoUpdate(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_DOUPDATE_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_ONDESTROY_OFFSET))(this);
		}

		::System::Void UpdateWayPointsStartEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_UPDATEWAYPOINTSSTARTEND_OFFSET))(this);
		}

		::System::Void FADOKPLBCAM(::UnityEngine::Mesh* FFGJHCKLDFF, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* JLKJKFJNEFP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_FADOKPLBCAM_OFFSET))(this, FFGJHCKLDFF, JLKJKFJNEFP);
		}

		::System::Void HJHCKICEHMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_HJHCKICEHMF_OFFSET))(this);
		}

		::System::Void GFLDGJMHBPH(::System::Int32 BIOCAHKFBAA, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KDPCCJHCFBN, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PACKLOHGAID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG, ::System::Collections::Generic::List_1<::System::Int32>* CAJPFLHMIDA, ::UnityEngine::Vector3 KDBIFBDDHNL, ::UnityEngine::Vector3 EFFLEJIGNMG, ::UnityEngine::Vector3 DABEOOGGJGC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* JLKJKFJNEFP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_GFLDGJMHBPH_OFFSET))(this, BIOCAHKFBAA, KDPCCJHCFBN, PACKLOHGAID, MIFOCELLOJG, CAJPFLHMIDA, KDBIFBDDHNL, EFFLEJIGNMG, DABEOOGGJGC, JLKJKFJNEFP);
		}

		::System::Void BNOLMIKPNLK(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KDPCCJHCFBN, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PACKLOHGAID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG, ::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 NNHAAHELAIG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_BNOLMIKPNLK_OFFSET))(this, KDPCCJHCFBN, PACKLOHGAID, MIFOCELLOJG, BLBCOPPEGPJ, NNHAAHELAIG);
		}

		::System::Void BGHOGBFPEDJ(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* JLKJKFJNEFP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_BGHOGBFPEDJ_OFFSET))(this, JLKJKFJNEFP);
		}

		::System::Void DLIGMGILDEL(::System::Collections::Generic::List_1<::System::Int32>* CAJPFLHMIDA, ::System::Int32 NGOKCDMLNMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_DLIGMGILDEL_OFFSET))(this, CAJPFLHMIDA, NGOKCDMLNMN);
		}

		::System::Boolean GBGBKONHGNK(::UnityEngine::Vector3& BGHJKKAMDAC, ::UnityEngine::Vector3& AJOCJLGDJPI, ::UnityEngine::Vector3 NNBFDHMEGMJ, ::UnityEngine::Vector3 LIMBJGOILCD, ::UnityEngine::Vector3 KALHKMKAAPB, ::UnityEngine::Vector3 HPCLHCOFNKI)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_GBGBKONHGNK_OFFSET))(this, BGHJKKAMDAC, AJOCJLGDJPI, NNBFDHMEGMJ, LIMBJGOILCD, KALHKMKAAPB, HPCLHCOFNKI);
		}

		::System::Void KIDDNCGIMCL(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KDPCCJHCFBN, ::System::Collections::Generic::List_1<::System::Int32>* CAJPFLHMIDA, ::System::Int32 NGOKCDMLNMN, ::System::Int32 BLMDIBKLHMD, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* JLKJKFJNEFP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_KIDDNCGIMCL_OFFSET))(this, KDPCCJHCFBN, CAJPFLHMIDA, NGOKCDMLNMN, BLMDIBKLHMD, JLKJKFJNEFP);
		}

		::System::Void CFNFCNDONLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENEFINDWAYOBJECT_CFNFCNDONLN_OFFSET))(this);
		}
	};
}
