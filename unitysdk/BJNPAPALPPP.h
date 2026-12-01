#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define BJNPAPALPPP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16A869B0)
#define BJNPAPALPPP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16A87880)
#define BJNPAPALPPP_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x16A86860)
#define BJNPAPALPPP_KCCDOANIEHO_OFFSET UNITYSDK_OFFSET(0x16A87470)
#define BJNPAPALPPP_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x16A86CF0)
#define BJNPAPALPPP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16A86C80)
#define BJNPAPALPPP_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x16A877F0)
#define BJNPAPALPPP__CTOR_OFFSET UNITYSDK_OFFSET(0x16A871B0)

inline static constexpr unsigned int BJNPAPALPPP_TypeDefinitionIndex = 47954;

class BJNPAPALPPP : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* IGBDPPAFMDO; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* PDFIIOAPNIJ; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* OEEFMKNCDLJ; // 0x38
	::KLEAOGNADDK* FMCDEKAKLCC; // 0x40
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x48
	::KLEAOGNADDK* OKIGIENMBCN; // 0x50
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* NGMKKCBJLIE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNPAPALPPP__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BJNPAPALPPP_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNPAPALPPP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BJNPAPALPPP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void KCCDOANIEHO(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* IDJGAILNEKJ, ::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BJNPAPALPPP_KCCDOANIEHO_OFFSET))(FJMKJNLDGLJ, IDJGAILNEKJ, HMHGDJJCJCA);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BJNPAPALPPP_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BJNPAPALPPP_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNPAPALPPP_BNAEBGCGAEL_OFFSET))(this);
	}
};
