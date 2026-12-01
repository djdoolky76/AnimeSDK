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

#define IDCOGIGNPDO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15C1ECB0)
#define IDCOGIGNPDO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15C1FA80)
#define IDCOGIGNPDO_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x15C1EB60)
#define IDCOGIGNPDO_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x15C1F150)
#define IDCOGIGNPDO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15C1F0E0)
#define IDCOGIGNPDO_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x15C1FB10)
#define IDCOGIGNPDO__CTOR_OFFSET UNITYSDK_OFFSET(0x15C1F790)

inline static constexpr unsigned int IDCOGIGNPDO_TypeDefinitionIndex = 48311;

class IDCOGIGNPDO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* NPIGHAJJJAJ; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::UnityEngine::Vector3>* EEKMHGJEDAN; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* AHKPPDAEMNA; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x40
	::PALBHFKANAL_1<::System::String*>* CKNHPAACFHE; // 0x48
	::PALBHFKANAL_1<::System::Int32>* NKCJPACMIHA; // 0x50
	::PALBHFKANAL_1<::System::String*>* OFCJCDDPIKD; // 0x58
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* BMAHKEIKEPC; // 0x60
	::PALBHFKANAL_1<::System::String*>* APDHHDJENNC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOGIGNPDO__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IDCOGIGNPDO_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOGIGNPDO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IDCOGIGNPDO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOGIGNPDO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IDCOGIGNPDO_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IDCOGIGNPDO_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
