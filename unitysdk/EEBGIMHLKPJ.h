#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FDNCHBCODJP;
namespace MoleMole { class BezierCurve; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EEBGIMHLKPJ_BPJCHBONMEP_OFFSET UNITYSDK_OFFSET(0x14454060)
#define EEBGIMHLKPJ_DPJDLFMCMNC_OFFSET UNITYSDK_OFFSET(0x14454380)
#define EEBGIMHLKPJ_FGCACLHLHNA_OFFSET UNITYSDK_OFFSET(0x14454540)
#define EEBGIMHLKPJ_GJDICOCJFAH_OFFSET UNITYSDK_OFFSET(0x14454580)
#define EEBGIMHLKPJ_KKBHKKLJCMM_OFFSET UNITYSDK_OFFSET(0x14454D50)
#define EEBGIMHLKPJ_LJPKDFAJNHB_OFFSET UNITYSDK_OFFSET(0x14454620)
#define EEBGIMHLKPJ_NEHDGBMOCBO_OFFSET UNITYSDK_OFFSET(0x14454DD0)
#define EEBGIMHLKPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14453E30)

inline static constexpr unsigned int EEBGIMHLKPJ_TypeDefinitionIndex = 49823;

class EEBGIMHLKPJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::FDNCHBCODJP*>* AHFMBMGNPJN; // 0x10
	::UnityEngine::Vector3 JGFFAJDBNBL; // 0x18

	::System::Void _ctor(::MoleMole::BezierCurve* CDBBDPCHNHN, ::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 NEEJDANNOOC, ::UnityEngine::Vector3 LLJNAFMNGKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::BezierCurve*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ__CTOR_OFFSET))(this, CDBBDPCHNHN, OFPKANOIGHM, NEEJDANNOOC, LLJNAFMNGKO);
	}

	static ::UnityEngine::Vector3 DPJDLFMCMNC(::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 LLJNAFMNGKO, ::UnityEngine::Vector3 AMGLIMDKJIP, ::UnityEngine::Vector3 FPILDOMGEGH, ::System::Single FMFNCMCILOL)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ_DPJDLFMCMNC_OFFSET))(OFPKANOIGHM, LLJNAFMNGKO, AMGLIMDKJIP, FPILDOMGEGH, FMFNCMCILOL);
	}

	::System::Collections::Generic::List_1<::FDNCHBCODJP*>* FGCACLHLHNA()
	{
		return ((::System::Collections::Generic::List_1<::FDNCHBCODJP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ_FGCACLHLHNA_OFFSET))(this);
	}

	static ::System::Single GJDICOCJFAH(::System::Collections::Generic::List_1<::FDNCHBCODJP*>* JLKJKFJNEFP)
	{
		return ((::System::Single(*)(::System::Collections::Generic::List_1<::FDNCHBCODJP*>*))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ_GJDICOCJFAH_OFFSET))(JLKJKFJNEFP);
	}

	static ::System::Void LJPKDFAJNHB(::System::Int32 BIOCAHKFBAA, ::System::Collections::Generic::List_1<::FDNCHBCODJP*>* JLKJKFJNEFP)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::FDNCHBCODJP*>*))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ_LJPKDFAJNHB_OFFSET))(BIOCAHKFBAA, JLKJKFJNEFP);
	}

	::UnityEngine::Vector3 KKBHKKLJCMM(::System::Single BHPKAFCHGHA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ_KKBHKKLJCMM_OFFSET))(this, BHPKAFCHGHA);
	}

	static ::UnityEngine::Vector3 NEHDGBMOCBO(::System::Single BHPKAFCHGHA, ::System::Collections::Generic::List_1<::FDNCHBCODJP*>* JLKJKFJNEFP)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Collections::Generic::List_1<::FDNCHBCODJP*>*))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ_NEHDGBMOCBO_OFFSET))(BHPKAFCHGHA, JLKJKFJNEFP);
	}

	static ::System::Void BPJCHBONMEP(::System::Collections::Generic::List_1<::FDNCHBCODJP*>* JLKJKFJNEFP, ::UnityEngine::Vector3 NEEJDANNOOC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::FDNCHBCODJP*>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ_BPJCHBONMEP_OFFSET))(JLKJKFJNEFP, NEEJDANNOOC);
	}
};
