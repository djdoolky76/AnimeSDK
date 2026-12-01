#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MALAAMKMALB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x131E1C80)
#define MALAAMKMALB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x131E2750)
#define MALAAMKMALB_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x131E1EE0)
#define MALAAMKMALB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x131E1FE0)
#define MALAAMKMALB_OBKMHKFABJL_OFFSET UNITYSDK_OFFSET(0x131E2570)
#define MALAAMKMALB__CTOR_OFFSET UNITYSDK_OFFSET(0x131E2370)

inline static constexpr unsigned int MALAAMKMALB_TypeDefinitionIndex = 77775;

class MALAAMKMALB : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Boolean>*>* LEKNMNJLIKP; // 0x18
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* ONBEIGCDINF; // 0x20
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* ACCDOFMDEOL; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x38
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* GIBOAPJFEFH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALAAMKMALB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALAAMKMALB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MALAAMKMALB_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + MALAAMKMALB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Boolean OBKMHKFABJL(::EFMNFHEMMBN AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + MALAAMKMALB_OBKMHKFABJL_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALAAMKMALB_BNAEBGCGAEL_OFFSET))(this);
	}
};
