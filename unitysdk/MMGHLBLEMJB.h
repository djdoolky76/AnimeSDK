#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MMGHLBLEMJB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D714C0)
#define MMGHLBLEMJB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D71F60)
#define MMGHLBLEMJB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D71670)
#define MMGHLBLEMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D71E00)

inline static constexpr unsigned int MMGHLBLEMJB_TypeDefinitionIndex = 77188;

class MMGHLBLEMJB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* EAKLOPINNLD; // 0x28
	::PALBHFKANAL_1<::System::Single>* KEDKJOBAJBD; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* MFJCGBKBHOJ; // 0x38
	::PALBHFKANAL_1<::System::String*>* OMFEOJEMMGK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGHLBLEMJB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGHLBLEMJB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MMGHLBLEMJB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGHLBLEMJB_BNAEBGCGAEL_OFFSET))(this);
	}
};
