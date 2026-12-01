#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NHJJABMNNDE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1355E150)
#define NHJJABMNNDE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1355E550)
#define NHJJABMNNDE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1355E220)
#define NHJJABMNNDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1355E460)

inline static constexpr unsigned int NHJJABMNNDE_TypeDefinitionIndex = 93481;

class NHJJABMNNDE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NPGLOAFKKLL; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* NANPNJPOHGB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJJABMNNDE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJJABMNNDE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NHJJABMNNDE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJJABMNNDE_BNAEBGCGAEL_OFFSET))(this);
	}
};
