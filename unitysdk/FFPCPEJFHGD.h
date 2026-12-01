#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define FFPCPEJFHGD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1602DB20)
#define FFPCPEJFHGD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1602E4A0)
#define FFPCPEJFHGD_GJKEEIGMPCI_OFFSET UNITYSDK_OFFSET(0x1602E2E0)
#define FFPCPEJFHGD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1602DC00)
#define FFPCPEJFHGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1602E3B0)

inline static constexpr unsigned int FFPCPEJFHGD_TypeDefinitionIndex = 40451;

class FFPCPEJFHGD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GNCNDKDLKLD; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* EAKLOPINNLD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPCPEJFHGD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPCPEJFHGD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FFPCPEJFHGD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* GJKEEIGMPCI(::EFMNFHEMMBN JFOCNGJBBPF, ::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Int32 EHDCPAPHGCP)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN, ::MoleMole::EntityHandle, ::System::Int32))((::PBYTE)hIl2Cpp + FFPCPEJFHGD_GJKEEIGMPCI_OFFSET))(this, JFOCNGJBBPF, BKPCDAMPGJF, EHDCPAPHGCP);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPCPEJFHGD_BNAEBGCGAEL_OFFSET))(this);
	}
};
