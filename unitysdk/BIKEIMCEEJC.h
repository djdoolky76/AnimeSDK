#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BIKEIMCEEJC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x126AABA0)
#define BIKEIMCEEJC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x126AB160)
#define BIKEIMCEEJC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x126AADA0)
#define BIKEIMCEEJC__CTOR_OFFSET UNITYSDK_OFFSET(0x126AAFE0)

inline static constexpr unsigned int BIKEIMCEEJC_TypeDefinitionIndex = 80202;

class BIKEIMCEEJC : public ::JAIDAAPFAGC
{
public:
	// static const ::System::String* KPDBMAAIEIC; // 0x0
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* BCCFKACMJIH; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::System::String*>* DALDNPEIION; // 0x30
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKEIMCEEJC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKEIMCEEJC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BIKEIMCEEJC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKEIMCEEJC_BNAEBGCGAEL_OFFSET))(this);
	}
};
