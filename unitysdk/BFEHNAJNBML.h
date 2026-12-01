#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BFEHNAJNBML_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x153D8080)
#define BFEHNAJNBML_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x153D8520)
#define BFEHNAJNBML_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x153D81C0)
#define BFEHNAJNBML__CTOR_OFFSET UNITYSDK_OFFSET(0x153D83D0)

inline static constexpr unsigned int BFEHNAJNBML_TypeDefinitionIndex = 57716;

class BFEHNAJNBML : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JAKOHIJNEAJ; // 0x20
	::KELKHOPINGK_1<::System::Boolean>* PBNFICDKOMD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEHNAJNBML__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEHNAJNBML_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BFEHNAJNBML_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEHNAJNBML_BNAEBGCGAEL_OFFSET))(this);
	}
};
