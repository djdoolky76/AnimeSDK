#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class ANKFJLOBBEG;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class PALBHFKANAL_1;

#define NLANJAOLHGO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x152337E0)
#define NLANJAOLHGO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15233CD0)
#define NLANJAOLHGO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15233920)
#define NLANJAOLHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x15233BD0)

inline static constexpr unsigned int NLANJAOLHGO_TypeDefinitionIndex = 83425;

class NLANJAOLHGO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x18
	::ANKFJLOBBEG* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>* JPACPJDFGEJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLANJAOLHGO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLANJAOLHGO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NLANJAOLHGO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLANJAOLHGO_BNAEBGCGAEL_OFFSET))(this);
	}
};
