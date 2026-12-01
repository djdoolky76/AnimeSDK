#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FNAAPPMNPFF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16049E30)
#define FNAAPPMNPFF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1604A530)
#define FNAAPPMNPFF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16049F10)
#define FNAAPPMNPFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1604A440)

inline static constexpr unsigned int FNAAPPMNPFF_TypeDefinitionIndex = 89108;

class FNAAPPMNPFF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* EAKLOPINNLD; // 0x28
	::PALBHFKANAL_1<::System::String*>* GNCNDKDLKLD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAAPPMNPFF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAAPPMNPFF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FNAAPPMNPFF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAAPPMNPFF_BNAEBGCGAEL_OFFSET))(this);
	}
};
