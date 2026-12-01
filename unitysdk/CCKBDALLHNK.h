#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define CCKBDALLHNK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x177CC640)
#define CCKBDALLHNK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x177CCD50)
#define CCKBDALLHNK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x177CC7F0)
#define CCKBDALLHNK__CTOR_OFFSET UNITYSDK_OFFSET(0x177CCC10)

inline static constexpr unsigned int CCKBDALLHNK_TypeDefinitionIndex = 70713;

class CCKBDALLHNK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* CJGLLMJPMCP; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKBDALLHNK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKBDALLHNK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CCKBDALLHNK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKBDALLHNK_BNAEBGCGAEL_OFFSET))(this);
	}
};
