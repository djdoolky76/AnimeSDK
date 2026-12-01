#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define IIILCKNFBNL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18E1B3D0)
#define IIILCKNFBNL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18E1B700)
#define IIILCKNFBNL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18E1B460)
#define IIILCKNFBNL__CTOR_OFFSET UNITYSDK_OFFSET(0x18E1B660)

inline static constexpr unsigned int IIILCKNFBNL_TypeDefinitionIndex = 76371;

class IIILCKNFBNL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* INDJLIOCDIH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIILCKNFBNL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIILCKNFBNL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IIILCKNFBNL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIILCKNFBNL_BNAEBGCGAEL_OFFSET))(this);
	}
};
