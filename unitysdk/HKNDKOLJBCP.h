#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define HKNDKOLJBCP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15CA80D0)
#define HKNDKOLJBCP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15CA8430)
#define HKNDKOLJBCP_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x15CA7F80)
#define HKNDKOLJBCP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15CA8220)
#define HKNDKOLJBCP_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x15CA83A0)
#define HKNDKOLJBCP__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA8270)

inline static constexpr unsigned int HKNDKOLJBCP_TypeDefinitionIndex = 47537;

class HKNDKOLJBCP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* KFMAAADCIJL; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* DIFIAIKFLMN; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JIGFBOPBDCI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNDKOLJBCP__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + HKNDKOLJBCP_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNDKOLJBCP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKNDKOLJBCP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + HKNDKOLJBCP_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNDKOLJBCP_BNAEBGCGAEL_OFFSET))(this);
	}
};
