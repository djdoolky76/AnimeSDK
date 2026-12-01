#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define HKAEBIFHLHF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A406830)
#define HKAEBIFHLHF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A4076C0)
#define HKAEBIFHLHF_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x1A4066E0)
#define HKAEBIFHLHF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1A406BC0)
#define HKAEBIFHLHF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A406B50)
#define HKAEBIFHLHF_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x1A407750)
#define HKAEBIFHLHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A407490)

inline static constexpr unsigned int HKAEBIFHLHF_TypeDefinitionIndex = 66653;

class HKAEBIFHLHF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KNCICJKALPO; // 0x18
	::PALBHFKANAL_1<::UnityEngine::Vector3>* JGFFAJDBNBL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* HMPAGBLLEAD; // 0x30
	::PALBHFKANAL_1<::System::Single>* HACCGKFLJFP; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* EMMKECMHMGO; // 0x48
	::PALBHFKANAL_1<::System::Boolean>* LEKIDHCFILD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAEBIFHLHF__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + HKAEBIFHLHF_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAEBIFHLHF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKAEBIFHLHF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKAEBIFHLHF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAEBIFHLHF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + HKAEBIFHLHF_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
