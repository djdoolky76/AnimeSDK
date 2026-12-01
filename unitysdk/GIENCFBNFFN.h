#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GIENCFBNFFN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x151F3E00)
#define GIENCFBNFFN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x151F4350)
#define GIENCFBNFFN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x151F3FB0)
#define GIENCFBNFFN__CTOR_OFFSET UNITYSDK_OFFSET(0x151F4210)

inline static constexpr unsigned int GIENCFBNFFN_TypeDefinitionIndex = 39246;

class GIENCFBNFFN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* JLHOLHPBKGO; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JAKOHIJNEAJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIENCFBNFFN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIENCFBNFFN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GIENCFBNFFN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIENCFBNFFN_BNAEBGCGAEL_OFFSET))(this);
	}
};
