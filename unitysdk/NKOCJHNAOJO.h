#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define NKOCJHNAOJO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x152261C0)
#define NKOCJHNAOJO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15226710)
#define NKOCJHNAOJO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x152262A0)
#define NKOCJHNAOJO__CTOR_OFFSET UNITYSDK_OFFSET(0x15226620)

inline static constexpr unsigned int NKOCJHNAOJO_TypeDefinitionIndex = 91493;

class NKOCJHNAOJO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* ABKKDPGJJOC; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* AODFDEBJOON; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOCJHNAOJO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOCJHNAOJO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NKOCJHNAOJO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOCJHNAOJO_BNAEBGCGAEL_OFFSET))(this);
	}
};
