#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define GHJJCCNIGLI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A0BCD0)
#define GHJJCCNIGLI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A0CB60)
#define GHJJCCNIGLI_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x13A0BF30)
#define GHJJCCNIGLI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A0BFE0)
#define GHJJCCNIGLI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0C960)

inline static constexpr unsigned int GHJJCCNIGLI_TypeDefinitionIndex = 92846;

class GHJJCCNIGLI : public ::IKNJHLIMDIE
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::KELKHOPINGK_1<::System::Int32>* HENGLBHAJOB; // 0x20
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Object*>*>* LFCFLOPENNN; // 0x28
	::KELKHOPINGK_1<::System::Int32>* KHJGLLKDJLE; // 0x30
	::KELKHOPINGK_1<::System::Int32>* LPIJMFEEMHD; // 0x38
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* FMGLGDJHIDG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJJCCNIGLI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJJCCNIGLI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GHJJCCNIGLI_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + GHJJCCNIGLI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJJCCNIGLI_BNAEBGCGAEL_OFFSET))(this);
	}
};
