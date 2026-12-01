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

#define NECGLIEBGCJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x140CDCE0)
#define NECGLIEBGCJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x140CE600)
#define NECGLIEBGCJ_DICPFKOOKFN_OFFSET UNITYSDK_OFFSET(0x140CE3A0)
#define NECGLIEBGCJ_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x140CDF40)
#define NECGLIEBGCJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x140CE040)
#define NECGLIEBGCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x140CE1A0)

inline static constexpr unsigned int NECGLIEBGCJ_TypeDefinitionIndex = 73193;

class NECGLIEBGCJ : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* GNCNDKDLKLD; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* OMFMHAAKGCC; // 0x20
	::KELKHOPINGK_1<::System::Int32>* GCBNNJIDJKF; // 0x28
	::KELKHOPINGK_1<::System::Int32>* PJBMFGDBDDI; // 0x30
	::KELKHOPINGK_1<::System::Int32>* NPEGMCOPHDD; // 0x38
	::KLEAOGNADDK* CODNAKKAIEC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NECGLIEBGCJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NECGLIEBGCJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NECGLIEBGCJ_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + NECGLIEBGCJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Boolean DICPFKOOKFN(::EFMNFHEMMBN JFOCNGJBBPF, ::OAAJLEAALKB PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + NECGLIEBGCJ_DICPFKOOKFN_OFFSET))(this, JFOCNGJBBPF, PHHDCIKMJBO);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NECGLIEBGCJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
