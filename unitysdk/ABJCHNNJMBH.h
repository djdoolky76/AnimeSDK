#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define ABJCHNNJMBH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x136D25E0)
#define ABJCHNNJMBH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x136D2AB0)
#define ABJCHNNJMBH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x136D2730)
#define ABJCHNNJMBH__CTOR_OFFSET UNITYSDK_OFFSET(0x136D2980)

inline static constexpr unsigned int ABJCHNNJMBH_TypeDefinitionIndex = 65054;

class ABJCHNNJMBH : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* OPAAJELGFGM; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* NGGIJNIELGK; // 0x30
	::PALBHFKANAL_1<::System::Int32>* KCMNAINPEHI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJCHNNJMBH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJCHNNJMBH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ABJCHNNJMBH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJCHNNJMBH_BNAEBGCGAEL_OFFSET))(this);
	}
};
