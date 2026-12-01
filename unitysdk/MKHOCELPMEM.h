#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/LBDJJDJHJDI.h"

class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define MKHOCELPMEM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15EBBF30)
#define MKHOCELPMEM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15EBC9D0)
#define MKHOCELPMEM_FOGPJIGABCJ_OFFSET UNITYSDK_OFFSET(0x15EBC900)
#define MKHOCELPMEM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15EBC080)
#define MKHOCELPMEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15EBC7B0)

inline static constexpr unsigned int MKHOCELPMEM_TypeDefinitionIndex = 69745;

class MKHOCELPMEM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30
	::KLEAOGNADDK* CBJNDANFJDA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHOCELPMEM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHOCELPMEM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MKHOCELPMEM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FOGPJIGABCJ(::EFMNFHEMMBN AADBGMDGJPB, ::LBDJJDJHJDI AHNPJOCMLEI)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN, ::LBDJJDJHJDI))((::PBYTE)hIl2Cpp + MKHOCELPMEM_FOGPJIGABCJ_OFFSET))(this, AADBGMDGJPB, AHNPJOCMLEI);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHOCELPMEM_BNAEBGCGAEL_OFFSET))(this);
	}
};
