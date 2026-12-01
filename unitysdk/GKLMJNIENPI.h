#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define GKLMJNIENPI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A3C6B40)
#define GKLMJNIENPI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A3C72D0)
#define GKLMJNIENPI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A3C6C20)
#define GKLMJNIENPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3C71E0)

inline static constexpr unsigned int GKLMJNIENPI_TypeDefinitionIndex = 87061;

class GKLMJNIENPI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* MHDGLMBBPNN; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLMJNIENPI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLMJNIENPI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GKLMJNIENPI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLMJNIENPI_BNAEBGCGAEL_OFFSET))(this);
	}
};
