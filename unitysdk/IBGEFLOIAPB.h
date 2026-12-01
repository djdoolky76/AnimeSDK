#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define IBGEFLOIAPB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17410EC0)
#define IBGEFLOIAPB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17411450)
#define IBGEFLOIAPB_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x17411070)
#define IBGEFLOIAPB_KPFEDLPILJH_OFFSET UNITYSDK_OFFSET(0x174114E0)
#define IBGEFLOIAPB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17411170)
#define IBGEFLOIAPB__CTOR_OFFSET UNITYSDK_OFFSET(0x174112D0)

inline static constexpr unsigned int IBGEFLOIAPB_TypeDefinitionIndex = 78026;

class IBGEFLOIAPB : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* GACENNKJJMK; // 0x18
	::PALBHFKANAL_1<::System::String*>* GDMOGNNMIBB; // 0x20
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x28
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* MDHCIEFAKMH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBGEFLOIAPB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBGEFLOIAPB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IBGEFLOIAPB_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + IBGEFLOIAPB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBGEFLOIAPB_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean KPFEDLPILJH(::EFMNFHEMMBN JFOCNGJBBPF, ::OAAJLEAALKB PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + IBGEFLOIAPB_KPFEDLPILJH_OFFSET))(this, JFOCNGJBBPF, PHHDCIKMJBO);
	}
};
