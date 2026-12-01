#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/JHPJBHJAMAN.h"
#include "unitysdk/MoleMole/Config/Spline_WayPoint.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/LBDJJDJHJDI.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define FEGHHFBBMPE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x184D1860)
#define FEGHHFBBMPE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x184D3220)
#define FEGHHFBBMPE_FOGPJIGABCJ_OFFSET UNITYSDK_OFFSET(0x184D3330)
#define FEGHHFBBMPE_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x184D1680)
#define FEGHHFBBMPE_LMNBFDFMAFO_OFFSET UNITYSDK_OFFSET(0x184D3230)
#define FEGHHFBBMPE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x184D1B80)
#define FEGHHFBBMPE_NGFIGMLOJBE_OFFSET UNITYSDK_OFFSET(0x184D1BF0)
#define FEGHHFBBMPE_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x184D32A0)
#define FEGHHFBBMPE__CTOR_OFFSET UNITYSDK_OFFSET(0x184D2FA0)

inline static constexpr unsigned int FEGHHFBBMPE_TypeDefinitionIndex = 77900;

class FEGHHFBBMPE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* ALDAFGFIFJB; // 0x28
	::PALBHFKANAL_1<::MoleMole::Config::Spline_WayPoint>* JALOMCFECIH; // 0x30
	::PALBHFKANAL_1<::System::Int32>* BAMPDAAPFKH; // 0x38
	::PALBHFKANAL_1<::System::String*>* MPCHDHADEFH; // 0x40
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x48
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x50
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x58
	::KLEAOGNADDK* CBJNDANFJDA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGHHFBBMPE__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Single LMNBFDFMAFO(::JHPJBHJAMAN MBFPEFIKKCF)
	{
		return ((::System::Single(*)(::PVOID, ::JHPJBHJAMAN))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_LMNBFDFMAFO_OFFSET))(this, MBFPEFIKKCF);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NGFIGMLOJBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_NGFIGMLOJBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FOGPJIGABCJ(::EFMNFHEMMBN AADBGMDGJPB, ::LBDJJDJHJDI AHNPJOCMLEI)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN, ::LBDJJDJHJDI))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_FOGPJIGABCJ_OFFSET))(this, AADBGMDGJPB, AHNPJOCMLEI);
	}
};
