#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define DCKIACGNPAC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19632930)
#define DCKIACGNPAC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19633030)
#define DCKIACGNPAC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19632B40)
#define DCKIACGNPAC__CTOR_OFFSET UNITYSDK_OFFSET(0x19632E90)

inline static constexpr unsigned int DCKIACGNPAC_TypeDefinitionIndex = 57206;

class DCKIACGNPAC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* PDIHIFOBECH; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30
	::PALBHFKANAL_1<::System::Single>* EPIDNNFKCKE; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* JDGBLCNONCE; // 0x40
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* MFPGDCONGEE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCKIACGNPAC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCKIACGNPAC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DCKIACGNPAC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCKIACGNPAC_BNAEBGCGAEL_OFFSET))(this);
	}
};
