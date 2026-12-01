#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
class NAKBMNEBOEM;
class PPKKPJGJIFN;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PJLCPDAMNHJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x192BB590)
#define PJLCPDAMNHJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x192BC8F0)
#define PJLCPDAMNHJ_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x192BB440)
#define PJLCPDAMNHJ_KIIKOMPLLGB_OFFSET UNITYSDK_OFFSET(0x192BC870)
#define PJLCPDAMNHJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x192BBB40)
#define PJLCPDAMNHJ_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x192BC7E0)
#define PJLCPDAMNHJ_PJEBDLPOOGF_OFFSET UNITYSDK_OFFSET(0x192BC980)
#define PJLCPDAMNHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x192BC300)

inline static constexpr unsigned int PJLCPDAMNHJ_TypeDefinitionIndex = 80883;

class PJLCPDAMNHJ : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FEJFFLDDHIE; // 0x18
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KHEKGFFMMNA; // 0x20
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x28
	::PALBHFKANAL_1<::System::Int32>* OHMCNOCNNML; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* PPFOIPOFMNO; // 0x38
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x40
	::PALBHFKANAL_1<::System::String*>* LFDBPJFINNC; // 0x48
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x50
	::PALBHFKANAL_1<::System::Single>* EGJJIGDAGAD; // 0x58
	::NAKBMNEBOEM* GEMNEGNBODM; // 0x60
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x68
	::PALBHFKANAL_1<::System::Boolean>* FFJHPELDNLP; // 0x70
	::NAKBMNEBOEM* IHFDPKENGDM; // 0x78
	::PALBHFKANAL_1<::System::Int32>* BIAKMNFBMGG; // 0x80
	::NAKBMNEBOEM* CAJGLGDLPGA; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid KIIKOMPLLGB(::System::Int32 GGBILJIGFIE, ::System::Int32 DHPBGENPFDH)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ_KIIKOMPLLGB_OFFSET))(GGBILJIGFIE, DHPBGENPFDH);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Void PJEBDLPOOGF(::System::Int32 JBIBJFADDKI, ::PPKKPJGJIFN* EGLJHKNLMMP)
	{
		return ((::System::Void(*)(::System::Int32, ::PPKKPJGJIFN*))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ_PJEBDLPOOGF_OFFSET))(JBIBJFADDKI, EGLJHKNLMMP);
	}
};
