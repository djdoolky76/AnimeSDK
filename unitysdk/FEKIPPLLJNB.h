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
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FEKIPPLLJNB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17B736E0)
#define FEKIPPLLJNB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17B746C0)
#define FEKIPPLLJNB_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x17B73590)
#define FEKIPPLLJNB_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x17B73B80)
#define FEKIPPLLJNB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17B73B10)
#define FEKIPPLLJNB_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x17B74630)
#define FEKIPPLLJNB__CTOR_OFFSET UNITYSDK_OFFSET(0x17B74340)

inline static constexpr unsigned int FEKIPPLLJNB_TypeDefinitionIndex = 70535;

class FEKIPPLLJNB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* AHKPPDAEMNA; // 0x18
	::PALBHFKANAL_1<::System::String*>* OFCJCDDPIKD; // 0x20
	::PALBHFKANAL_1<::System::String*>* APDHHDJENNC; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BMAHKEIKEPC; // 0x38
	::PALBHFKANAL_1<::UnityEngine::Vector3>* EEKMHGJEDAN; // 0x40
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* NAAHLNHKIOL; // 0x50
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x58
	::PALBHFKANAL_1<::System::String*>* NPIGHAJJJAJ; // 0x60
	::PALBHFKANAL_1<::System::Int32>* NKCJPACMIHA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKIPPLLJNB__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FEKIPPLLJNB_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKIPPLLJNB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FEKIPPLLJNB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FEKIPPLLJNB_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FEKIPPLLJNB_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKIPPLLJNB_BNAEBGCGAEL_OFFSET))(this);
	}
};
