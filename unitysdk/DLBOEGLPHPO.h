#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DLBOEGLPHPO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15517DE0)
#define DLBOEGLPHPO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x155185E0)
#define DLBOEGLPHPO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15517F90)
#define DLBOEGLPHPO__CTOR_OFFSET UNITYSDK_OFFSET(0x155184A0)

inline static constexpr unsigned int DLBOEGLPHPO_TypeDefinitionIndex = 59172;

class DLBOEGLPHPO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Single>* AAJNHDKLPCD; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* FHJLKCAPAEK; // 0x20
	::KLEAOGNADDK* BMOAFDHKKIN; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBOEGLPHPO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBOEGLPHPO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DLBOEGLPHPO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBOEGLPHPO_BNAEBGCGAEL_OFFSET))(this);
	}
};
