#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CFDBEKCNOCO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18374400)
#define CFDBEKCNOCO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18374F40)
#define CFDBEKCNOCO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18374610)
#define CFDBEKCNOCO__CTOR_OFFSET UNITYSDK_OFFSET(0x18374D30)

inline static constexpr unsigned int CFDBEKCNOCO_TypeDefinitionIndex = 76874;

class CFDBEKCNOCO : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* OBFNJMKNGJI; // 0x28
	::PALBHFKANAL_1<::System::String*>* PCHKJGGJAMH; // 0x30
	::PALBHFKANAL_1<::System::String*>* CNCEKPNPGIB; // 0x38
	::NAKBMNEBOEM* HPKKHAAMPCO; // 0x40
	::PALBHFKANAL_1<::System::String*>* HBKEAJCKPJM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDBEKCNOCO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDBEKCNOCO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CFDBEKCNOCO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDBEKCNOCO_BNAEBGCGAEL_OFFSET))(this);
	}
};
