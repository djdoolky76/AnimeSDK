#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OLFMAMABMAE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14157230)
#define OLFMAMABMAE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14157710)
#define OLFMAMABMAE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14157370)
#define OLFMAMABMAE__CTOR_OFFSET UNITYSDK_OFFSET(0x141575F0)

inline static constexpr unsigned int OLFMAMABMAE_TypeDefinitionIndex = 70896;

class OLFMAMABMAE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* KOELEGBOKBC; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x20
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFMAMABMAE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFMAMABMAE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OLFMAMABMAE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFMAMABMAE_BNAEBGCGAEL_OFFSET))(this);
	}
};
