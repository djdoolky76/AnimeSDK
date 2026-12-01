#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NPJOLBICLGD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x129123E0)
#define NPJOLBICLGD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12912B00)
#define NPJOLBICLGD_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x12912590)
#define NPJOLBICLGD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12912640)
#define NPJOLBICLGD_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x12912870)
#define NPJOLBICLGD__CTOR_OFFSET UNITYSDK_OFFSET(0x12912980)

inline static constexpr unsigned int NPJOLBICLGD_TypeDefinitionIndex = 56698;

class NPJOLBICLGD : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* PCHJEELGILE; // 0x28
	::KELKHOPINGK_1<::System::Int32>* GCBNNJIDJKF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJOLBICLGD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJOLBICLGD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NPJOLBICLGD_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + NPJOLBICLGD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void MLJONBMPIOD(::EFMNFHEMMBN& AADBGMDGJPB, ::System::UInt32 LDMNAHEACGJ, ::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::System::UInt32, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + NPJOLBICLGD_MLJONBMPIOD_OFFSET))(this, AADBGMDGJPB, LDMNAHEACGJ, GFGBNGECLLE);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJOLBICLGD_BNAEBGCGAEL_OFFSET))(this);
	}
};
