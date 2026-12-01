#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/EFOGHJBMEJN.h"

class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define HEIHHBGPMCO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x168850B0)
#define HEIHHBGPMCO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16885990)
#define HEIHHBGPMCO_GJKEEIGMPCI_OFFSET UNITYSDK_OFFSET(0x16885770)
#define HEIHHBGPMCO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16885200)
#define HEIHHBGPMCO__CTOR_OFFSET UNITYSDK_OFFSET(0x16885840)

inline static constexpr unsigned int HEIHHBGPMCO_TypeDefinitionIndex = 76007;

class HEIHHBGPMCO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* EAKLOPINNLD; // 0x28
	::PALBHFKANAL_1<::System::String*>* GNCNDKDLKLD; // 0x30
	::NAKBMNEBOEM* KLMEJKIKKCP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHHBGPMCO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHHBGPMCO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HEIHHBGPMCO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHHBGPMCO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* GJKEEIGMPCI(::EFOGHJBMEJN FBECCDBFCJJ, ::System::Int32 EHDCPAPHGCP, ::System::String* FHPHANJKLHB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFOGHJBMEJN, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + HEIHHBGPMCO_GJKEEIGMPCI_OFFSET))(this, FBECCDBFCJJ, EHDCPAPHGCP, FHPHANJKLHB);
	}
};
