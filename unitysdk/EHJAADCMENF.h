#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define EHJAADCMENF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x160FFE00)
#define EHJAADCMENF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16100630)
#define EHJAADCMENF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x161000A0)
#define EHJAADCMENF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16100010)
#define EHJAADCMENF__CTOR_OFFSET UNITYSDK_OFFSET(0x16100420)

inline static constexpr unsigned int EHJAADCMENF_TypeDefinitionIndex = 74206;

class EHJAADCMENF : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* NGMKKCBJLIE; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* PCHJEELGILE; // 0x38
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x40
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* IAJGILDJJHN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJAADCMENF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJAADCMENF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHJAADCMENF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJAADCMENF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHJAADCMENF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
