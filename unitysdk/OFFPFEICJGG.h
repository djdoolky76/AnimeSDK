#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OFFPFEICJGG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15034670)
#define OFFPFEICJGG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15034D90)
#define OFFPFEICJGG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x150347C0)
#define OFFPFEICJGG__CTOR_OFFSET UNITYSDK_OFFSET(0x15034C40)

inline static constexpr unsigned int OFFPFEICJGG_TypeDefinitionIndex = 87018;

class OFFPFEICJGG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28
	::KLEAOGNADDK* NENBLDPKCON; // 0x30
	::PALBHFKANAL_1<::System::String*>* KFDKBAMMEAJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFPFEICJGG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFPFEICJGG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OFFPFEICJGG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFPFEICJGG_BNAEBGCGAEL_OFFSET))(this);
	}
};
