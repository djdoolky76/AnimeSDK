#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPCDLFEDCBH.h"
#include "unitysdk/ILJBBOLPNBN.h"
#include "unitysdk/System/ValueType.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace System { class Object; }

#define PFKCIBEANNM_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x116F62E0)
#define PFKCIBEANNM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x6D0930)
#define PFKCIBEANNM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D0880)
#define PFKCIBEANNM_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x116F5F20)
#define PFKCIBEANNM_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x116F5E20)
#define PFKCIBEANNM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D0940)
#define PFKCIBEANNM_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x6D0A80)
#define PFKCIBEANNM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x6D09C0)
#define PFKCIBEANNM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x6D0950)
#define PFKCIBEANNM_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x6D0A30)
#define PFKCIBEANNM__CCTOR_OFFSET UNITYSDK_OFFSET(0x116F5D90)
#define PFKCIBEANNM__CTOR_OFFSET UNITYSDK_OFFSET(0x6D0860)

inline static constexpr unsigned int PFKCIBEANNM_TypeDefinitionIndex = 94612;

struct alignas(8) PFKCIBEANNM
{
	static ::PFKCIBEANNM* StaticGet_HCEHGMLFIBD()
	{
		return (::PFKCIBEANNM*)Il2CppClass::FromTypeDefinitionIndex(PFKCIBEANNM_TypeDefinitionIndex)->GetStaticField(0x53A50);
	}
	::ILJBBOLPNBN LIMGCIHKCFB; // 0x10
	::FluffyUnderware::Curvy::CurvySpline* MIHEMOKOIHA; // 0x20
	::System::Boolean FDCAIFONILF; // 0x28

	::System::Void _ctor(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::EPCDLFEDCBH AMGCEKEHHNM)
	{
		return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*, ::EPCDLFEDCBH))((::PBYTE)hIl2Cpp + PFKCIBEANNM__CTOR_OFFSET))(this, EHEDGKFKKNM, AMGCEKEHHNM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFKCIBEANNM__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::PFKCIBEANNM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PFKCIBEANNM))((::PBYTE)hIl2Cpp + PFKCIBEANNM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFKCIBEANNM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKCIBEANNM_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKCIBEANNM_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::PFKCIBEANNM GOGJODBCPHH, ::PFKCIBEANNM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PFKCIBEANNM, ::PFKCIBEANNM))((::PBYTE)hIl2Cpp + PFKCIBEANNM_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::PFKCIBEANNM GOGJODBCPHH, ::PFKCIBEANNM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PFKCIBEANNM, ::PFKCIBEANNM))((::PBYTE)hIl2Cpp + PFKCIBEANNM_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFKCIBEANNM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::FluffyUnderware::Curvy::CurvySpline* LKFGEHPMPCB()
	{
		return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKCIBEANNM_LKFGEHPMPCB_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKCIBEANNM_HGIACFPEPKO_OFFSET))(this);
	}

	/*
	static ::FluffyUnderware::Curvy::CurvySpline* BGMKLALLGEO(::PFKCIBEANNM GLOKBHBFPLB)
	{
		return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PFKCIBEANNM))((::PBYTE)hIl2Cpp + PFKCIBEANNM_BGMKLALLGEO_OFFSET))(GLOKBHBFPLB);
	}
	*/
};
