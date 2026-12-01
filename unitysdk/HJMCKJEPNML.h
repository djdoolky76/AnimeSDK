#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define HJMCKJEPNML_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xD003160)
#define HJMCKJEPNML_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xD003470)
#define HJMCKJEPNML_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xD003230)
#define HJMCKJEPNML__CTOR_OFFSET UNITYSDK_OFFSET(0xD003380)

inline static constexpr unsigned int HJMCKJEPNML_TypeDefinitionIndex = 66286;

class HJMCKJEPNML : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* FLANOKKOJKC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMCKJEPNML__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMCKJEPNML_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HJMCKJEPNML_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMCKJEPNML_BNAEBGCGAEL_OFFSET))(this);
	}
};
