#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CDMEOGCNFKD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14250B50)
#define CDMEOGCNFKD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14251380)
#define CDMEOGCNFKD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14250C90)
#define CDMEOGCNFKD_OGAMJMODDAP_OFFSET UNITYSDK_OFFSET(0x14250D60)
#define CDMEOGCNFKD__CTOR_OFFSET UNITYSDK_OFFSET(0x14251260)

inline static constexpr unsigned int CDMEOGCNFKD_TypeDefinitionIndex = 79170;

class CDMEOGCNFKD : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KELKHOPINGK_1<::System::String*>* IFMFMPHGJFJ; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* EMBFBAEFPMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMEOGCNFKD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMEOGCNFKD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CDMEOGCNFKD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean OGAMJMODDAP(::EFMNFHEMMBN& AADBGMDGJPB, ::System::String*& GJMFDJBKEAG)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&, ::System::String*&))((::PBYTE)hIl2Cpp + CDMEOGCNFKD_OGAMJMODDAP_OFFSET))(this, AADBGMDGJPB, GJMFDJBKEAG);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMEOGCNFKD_BNAEBGCGAEL_OFFSET))(this);
	}
};
