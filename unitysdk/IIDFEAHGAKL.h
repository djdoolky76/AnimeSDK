#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define IIDFEAHGAKL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xD0560F0)
#define IIDFEAHGAKL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xD057150)
#define IIDFEAHGAKL_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0xD055FA0)
#define IIDFEAHGAKL_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0xD0564D0)
#define IIDFEAHGAKL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xD056460)
#define IIDFEAHGAKL_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0xD0570C0)
#define IIDFEAHGAKL__CTOR_OFFSET UNITYSDK_OFFSET(0xD056E40)

inline static constexpr unsigned int IIDFEAHGAKL_TypeDefinitionIndex = 55201;

class IIDFEAHGAKL : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* FOPAFJJFKCF; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* EEKMHGJEDAN; // 0x30
	::PALBHFKANAL_1<::System::String*>* APDHHDJENNC; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x40
	::PALBHFKANAL_1<::System::String*>* CKNHPAACFHE; // 0x48
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* BMAHKEIKEPC; // 0x50
	::PALBHFKANAL_1<::UnityEngine::Vector3>* GJIPEEONHJN; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDFEAHGAKL__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IIDFEAHGAKL_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDFEAHGAKL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IIDFEAHGAKL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IIDFEAHGAKL_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IIDFEAHGAKL_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDFEAHGAKL_BNAEBGCGAEL_OFFSET))(this);
	}
};
