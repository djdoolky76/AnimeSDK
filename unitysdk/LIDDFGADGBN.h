#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define LIDDFGADGBN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12662C80)
#define LIDDFGADGBN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12662E90)
#define LIDDFGADGBN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12662D50)
#define LIDDFGADGBN__CTOR_OFFSET UNITYSDK_OFFSET(0x12662DA0)

inline static constexpr unsigned int LIDDFGADGBN_TypeDefinitionIndex = 70119;

class LIDDFGADGBN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* LNKBDGKKLOO; // 0x18
	::KELKHOPINGK_1<::System::String*>* FDMLMBNECIJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDDFGADGBN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDDFGADGBN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LIDDFGADGBN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDDFGADGBN_BNAEBGCGAEL_OFFSET))(this);
	}
};
