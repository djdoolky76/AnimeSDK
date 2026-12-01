#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GDFCMGJBKGP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x197936C0)
#define GDFCMGJBKGP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19794150)
#define GDFCMGJBKGP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19793AA0)
#define GDFCMGJBKGP__CTOR_OFFSET UNITYSDK_OFFSET(0x19793EF0)

inline static constexpr unsigned int GDFCMGJBKGP_TypeDefinitionIndex = 59892;

class GDFCMGJBKGP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* FGPHALBOFMB; // 0x28
	::PALBHFKANAL_1<::System::Int32>* OLGFBJJALNC; // 0x30
	::PALBHFKANAL_1<::System::Int32>* ALGHFPFBIHH; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* OOKMOFMFODK; // 0x40
	::PALBHFKANAL_1<::System::String*>* PKNNHLGFCNJ; // 0x48
	::PALBHFKANAL_1<::System::String*>* PHFOMPDAOEI; // 0x50
	::CBLMHFEDBMB* BGALBLMPCNN; // 0x58
	::CBLMHFEDBMB* DGPDIPJJJKH; // 0x60
	::PALBHFKANAL_1<::System::String*>* IJFJHHOJCKP; // 0x68
	::PALBHFKANAL_1<::System::String*>* FOEHLPILCDM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFCMGJBKGP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFCMGJBKGP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GDFCMGJBKGP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFCMGJBKGP_BNAEBGCGAEL_OFFSET))(this);
	}
};
