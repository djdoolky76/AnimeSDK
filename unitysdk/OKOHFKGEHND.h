#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OKOHFKGEHND_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159038E0)
#define OKOHFKGEHND_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15903AF0)
#define OKOHFKGEHND_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x159039B0)
#define OKOHFKGEHND__CTOR_OFFSET UNITYSDK_OFFSET(0x15903A00)

inline static constexpr unsigned int OKOHFKGEHND_TypeDefinitionIndex = 85431;

class OKOHFKGEHND : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* PENEEKIKPKB; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HPFLLJEGHFL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKOHFKGEHND__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKOHFKGEHND_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OKOHFKGEHND_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKOHFKGEHND_BNAEBGCGAEL_OFFSET))(this);
	}
};
