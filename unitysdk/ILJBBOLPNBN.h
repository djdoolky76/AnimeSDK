#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyClamping.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Space.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace FluffyUnderware::Curvy { class CurvyMetadataBase_Zone; }
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace FluffyUnderware::Curvy { class CurvySplineSegment; }
namespace MoleMole::Spline { class NAPPointMeta; }
namespace MoleMole::Spline { class NAPZoneMeta; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ILJBBOLPNBN_AADHOGKEJLL_OFFSET UNITYSDK_OFFSET(0x803090)
#define ILJBBOLPNBN_ABKANOMCKDD_OFFSET UNITYSDK_OFFSET(0x803100)
#define ILJBBOLPNBN_APHFNBHHDDN_OFFSET UNITYSDK_OFFSET(0x802F10)
#define ILJBBOLPNBN_BLIBBKDNPNA_OFFSET UNITYSDK_OFFSET(0x803240)
#define ILJBBOLPNBN_CBMHHNBJLNP_1_OFFSET UNITYSDK_OFFSET(0x803130)
#define ILJBBOLPNBN_CBMHHNBJLNP_2_OFFSET UNITYSDK_OFFSET(0x803210)
#define ILJBBOLPNBN_CBMHHNBJLNP_OFFSET UNITYSDK_OFFSET(0x803120)
#define ILJBBOLPNBN_CKLMLHDNFJL_OFFSET UNITYSDK_OFFSET(0x802F30)
#define ILJBBOLPNBN_DJNNDMNINLF_OFFSET UNITYSDK_OFFSET(0x8032C0)
#define ILJBBOLPNBN_DKGLAFCCPJA_OFFSET UNITYSDK_OFFSET(0x8032E0)
#define ILJBBOLPNBN_DMLFOHLEGNK_OFFSET UNITYSDK_OFFSET(0x803080)
#define ILJBBOLPNBN_DOJDLCOCIOA_OFFSET UNITYSDK_OFFSET(0x803040)
#define ILJBBOLPNBN_EAADNCHNEPB_OFFSET UNITYSDK_OFFSET(0x8030D0)
#define ILJBBOLPNBN_EDJMPBFNKHD_OFFSET UNITYSDK_OFFSET(0x8031A0)
#define ILJBBOLPNBN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x802EF0)
#define ILJBBOLPNBN_EQUALS_OFFSET UNITYSDK_OFFSET(0x802E50)
#define ILJBBOLPNBN_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x166F64A0)
#define ILJBBOLPNBN_FGLPINPJBCJ_OFFSET UNITYSDK_OFFSET(0x803010)
#define ILJBBOLPNBN_FOCKKONPLMA_OFFSET UNITYSDK_OFFSET(0x8032B0)
#define ILJBBOLPNBN_GABGKGLKELH_OFFSET UNITYSDK_OFFSET(0x8030F0)
#define ILJBBOLPNBN_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x166F46A0)
#define ILJBBOLPNBN_GDHEMPPBCFE_OFFSET UNITYSDK_OFFSET(0x803230)
#define ILJBBOLPNBN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x802F00)
#define ILJBBOLPNBN_HKMLHDJBPIA_OFFSET UNITYSDK_OFFSET(0x8030B0)
#define ILJBBOLPNBN_IBIOCAKMHEK_OFFSET UNITYSDK_OFFSET(0x802F20)
#define ILJBBOLPNBN_IGGIIFAKJON_OFFSET UNITYSDK_OFFSET(0x166F4290)
#define ILJBBOLPNBN_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x802F70)
#define ILJBBOLPNBN_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x803140)
#define ILJBBOLPNBN_KIBPCEKALCJ_OFFSET UNITYSDK_OFFSET(0x802FE0)
#define ILJBBOLPNBN_LBCMEIGNKFF_OFFSET UNITYSDK_OFFSET(0x8031F0)
#define ILJBBOLPNBN_LFDEBJNGPIH_OFFSET UNITYSDK_OFFSET(0x803220)
#define ILJBBOLPNBN_LPHCKOFEFPB_OFFSET UNITYSDK_OFFSET(0x803070)
#define ILJBBOLPNBN_NJGHLFJOBHL_OFFSET UNITYSDK_OFFSET(0x803020)
#define ILJBBOLPNBN_OCKJOGKBFFL_OFFSET UNITYSDK_OFFSET(0x8030C0)
#define ILJBBOLPNBN_PAKBPBPGCEC_1_OFFSET UNITYSDK_OFFSET(0x8031C0)
#define ILJBBOLPNBN_PAKBPBPGCEC_OFFSET UNITYSDK_OFFSET(0x802F40)
#define ILJBBOLPNBN_PNOPGODAMIO_OFFSET UNITYSDK_OFFSET(0x803200)
#define ILJBBOLPNBN__CTOR_OFFSET UNITYSDK_OFFSET(0x802E40)

inline static constexpr unsigned int ILJBBOLPNBN_TypeDefinitionIndex = 63970;

struct alignas(8) ILJBBOLPNBN
{
	::FluffyUnderware::Curvy::CurvySpline* PNLAAHIADLL; // 0x10
	::System::Boolean OPHMCGPBNOO; // 0x18
	::System::Byte _padding0[0x3];
	::UnityEngine::Space MLIMPHOBJJH; // 0x1C

	::System::Void _ctor(::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ, ::System::Boolean DPHJDCAPDEP, ::UnityEngine::Space NDGKDGKDLJL)
	{
		return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Boolean, ::UnityEngine::Space))((::PBYTE)hIl2Cpp + ILJBBOLPNBN__CTOR_OFFSET))(this, NHMCDKOOAEJ, DPHJDCAPDEP, NDGKDGKDLJL);
	}

	/*
	::System::Boolean Equals(::ILJBBOLPNBN AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ILJBBOLPNBN))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_GETHASHCODE_OFFSET))(this);
	}

	::FluffyUnderware::Curvy::CurvySplineSegment* APHFNBHHDDN(::System::Single BBDMNCGNJMI, ::System::Single NNHAAHELAIG)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_APHFNBHHDDN_OFFSET))(this, BBDMNCGNJMI, NNHAAHELAIG);
	}

	::System::Boolean IBIOCAKMHEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_IBIOCAKMHEK_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvyMetadataBase_Zone*>* CKLMLHDNFJL()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvyMetadataBase_Zone*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_CKLMLHDNFJL_OFFSET))(this);
	}

	::System::Single PAKBPBPGCEC(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_PAKBPBPGCEC_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Single KIBPCEKALCJ(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_KIBPCEKALCJ_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Single FGLPINPJBCJ(::System::Single KIPGCDGENAP, ::FluffyUnderware::Curvy::CurvyClamping EKLOJMICJFE)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::FluffyUnderware::Curvy::CurvyClamping))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_FGLPINPJBCJ_OFFSET))(this, KIPGCDGENAP, EKLOJMICJFE);
	}

	::UnityEngine::Vector3 NJGHLFJOBHL(::System::Single BBDMNCGNJMI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_NJGHLFJOBHL_OFFSET))(this, BBDMNCGNJMI);
	}

	/*
	static ::ILJBBOLPNBN IGGIIFAKJON()
	{
		return ((::ILJBBOLPNBN(*)())((::PBYTE)hIl2Cpp + ILJBBOLPNBN_IGGIIFAKJON_OFFSET))();
	}
	*/

	::UnityEngine::Vector3 DOJDLCOCIOA(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_DOJDLCOCIOA_OFFSET))(this, FAMHCMKDHNF);
	}

	::FluffyUnderware::Curvy::CurvySplineSegment* LPHCKOFEFPB(::System::Single BBDMNCGNJMI, ::FluffyUnderware::Curvy::CurvyClamping EKLOJMICJFE)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::PVOID, ::System::Single, ::FluffyUnderware::Curvy::CurvyClamping))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_LPHCKOFEFPB_OFFSET))(this, BBDMNCGNJMI, EKLOJMICJFE);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::ILJBBOLPNBN GOGJODBCPHH, ::ILJBBOLPNBN LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::ILJBBOLPNBN, ::ILJBBOLPNBN))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Void DMLFOHLEGNK(::System::Single KIPGCDGENAP, ::System::Collections::Generic::IList_1<::FluffyUnderware::Curvy::CurvyMetadataBase_Zone*>* FEJGHKDKIIL, ::FluffyUnderware::Curvy::CurvyClamping EKLOJMICJFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Collections::Generic::IList_1<::FluffyUnderware::Curvy::CurvyMetadataBase_Zone*>*, ::FluffyUnderware::Curvy::CurvyClamping))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_DMLFOHLEGNK_OFFSET))(this, KIPGCDGENAP, FEJGHKDKIIL, EKLOJMICJFE);
	}

	::UnityEngine::Vector3 AADHOGKEJLL(::System::Single KIPGCDGENAP)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_AADHOGKEJLL_OFFSET))(this, KIPGCDGENAP);
	}

	::System::Boolean HKMLHDJBPIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_HKMLHDJBPIA_OFFSET))(this);
	}

	::System::Single OCKJOGKBFFL(::System::Single BBDMNCGNJMI, ::FluffyUnderware::Curvy::CurvyClamping EKLOJMICJFE)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::FluffyUnderware::Curvy::CurvyClamping))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_OCKJOGKBFFL_OFFSET))(this, BBDMNCGNJMI, EKLOJMICJFE);
	}

	::UnityEngine::Vector3 EAADNCHNEPB(::System::Single KIPGCDGENAP)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_EAADNCHNEPB_OFFSET))(this, KIPGCDGENAP);
	}

	::MoleMole::Spline::NAPZoneMeta* GABGKGLKELH(::System::String* JCHHDODCBCD)
	{
		return ((::MoleMole::Spline::NAPZoneMeta*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_GABGKGLKELH_OFFSET))(this, JCHHDODCBCD);
	}

	::UnityEngine::Vector3 ABKANOMCKDD(::System::Single KIPGCDGENAP)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_ABKANOMCKDD_OFFSET))(this, KIPGCDGENAP);
	}

	::FluffyUnderware::Curvy::CurvySplineSegment* CBMHHNBJLNP(::System::Single BBDMNCGNJMI)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_CBMHHNBJLNP_OFFSET))(this, BBDMNCGNJMI);
	}

	::FluffyUnderware::Curvy::CurvySplineSegment* CBMHHNBJLNP_1(::System::Single BBDMNCGNJMI, ::System::Single NNHAAHELAIG)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_CBMHHNBJLNP_1_OFFSET))(this, BBDMNCGNJMI, NNHAAHELAIG);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_KFOEDOONLKE_OFFSET))(this);
	}

	::UnityEngine::Vector3 EDJMPBFNKHD(::System::Single BBDMNCGNJMI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_EDJMPBFNKHD_OFFSET))(this, BBDMNCGNJMI);
	}

	::System::Single PAKBPBPGCEC_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3& OAPPAKPCLOE)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_PAKBPBPGCEC_1_OFFSET))(this, FAMHCMKDHNF, OAPPAKPCLOE);
	}

	::System::Single LBCMEIGNKFF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_LBCMEIGNKFF_OFFSET))(this);
	}

	::System::Void PNOPGODAMIO(::System::Single KIPGCDGENAP, ::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Vector3& PMJMAEDBAOE, ::UnityEngine::Vector3& AEGJACPEOBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_PNOPGODAMIO_OFFSET))(this, KIPGCDGENAP, FAMHCMKDHNF, PMJMAEDBAOE, AEGJACPEOBI);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::ILJBBOLPNBN GOGJODBCPHH, ::ILJBBOLPNBN LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::ILJBBOLPNBN, ::ILJBBOLPNBN))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::FluffyUnderware::Curvy::CurvySplineSegment* CBMHHNBJLNP_2(::System::Single BBDMNCGNJMI, ::System::Boolean& BCNLABDBHCE)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::PVOID, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_CBMHHNBJLNP_2_OFFSET))(this, BBDMNCGNJMI, BCNLABDBHCE);
	}

	::System::Void LFDEBJNGPIH(::System::Single KIPGCDGENAP, ::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Vector3& PMJMAEDBAOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_LFDEBJNGPIH_OFFSET))(this, KIPGCDGENAP, FAMHCMKDHNF, PMJMAEDBAOE);
	}

	::System::Void GDHEMPPBCFE(::System::Single BBDMNCGNJMI, ::System::Collections::Generic::IList_1<::FluffyUnderware::Curvy::CurvyMetadataBase_Zone*>* FEJGHKDKIIL, ::FluffyUnderware::Curvy::CurvyClamping EKLOJMICJFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Collections::Generic::IList_1<::FluffyUnderware::Curvy::CurvyMetadataBase_Zone*>*, ::FluffyUnderware::Curvy::CurvyClamping))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_GDHEMPPBCFE_OFFSET))(this, BBDMNCGNJMI, FEJGHKDKIIL, EKLOJMICJFE);
	}

	/*
	::ILJBBOLPNBN BLIBBKDNPNA(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM)
	{
		return ((::ILJBBOLPNBN(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_BLIBBKDNPNA_OFFSET))(this, EHEDGKFKKNM);
	}
	*/

	::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvyMetadataBase_Zone*>* FOCKKONPLMA()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvyMetadataBase_Zone*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_FOCKKONPLMA_OFFSET))(this);
	}

	::UnityEngine::Quaternion DJNNDMNINLF(::System::Single KIPGCDGENAP, ::System::Boolean BKEGDIDJIJA)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_DJNNDMNINLF_OFFSET))(this, KIPGCDGENAP, BKEGDIDJIJA);
	}

	::MoleMole::Spline::NAPPointMeta* DKGLAFCCPJA(::System::String* JCHHDODCBCD)
	{
		return ((::MoleMole::Spline::NAPPointMeta*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ILJBBOLPNBN_DKGLAFCCPJA_OFFSET))(this, JCHHDODCBCD);
	}
};
