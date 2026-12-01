#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define HMCIPPHBADO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xD0079B0)
#define HMCIPPHBADO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xD007D70)
#define HMCIPPHBADO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xD007A40)
#define HMCIPPHBADO__CTOR_OFFSET UNITYSDK_OFFSET(0xD007CD0)

inline static constexpr unsigned int HMCIPPHBADO_TypeDefinitionIndex = 95733;

class HMCIPPHBADO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* EJJLFLJJOLG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCIPPHBADO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCIPPHBADO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HMCIPPHBADO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCIPPHBADO_BNAEBGCGAEL_OFFSET))(this);
	}
};
