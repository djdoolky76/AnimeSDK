#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFBMNOCEDGK.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/EFMNFHEMMBN.h"

class PIEEPLKMLPP;
namespace System::Collections { class IList; }

#define OFIBAGJPNKP_DOJOAEJNCEL_OFFSET UNITYSDK_OFFSET(0x143B8940)
#define OFIBAGJPNKP_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x143B89F0)
#define OFIBAGJPNKP__CTOR_OFFSET UNITYSDK_OFFSET(0x143B89E0)

inline static constexpr unsigned int OFIBAGJPNKP_TypeDefinitionIndex = 75345;

class OFIBAGJPNKP : public ::NFBMNOCEDGK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFIBAGJPNKP__CTOR_OFFSET))(this);
	}

	::System::Void DOJOAEJNCEL(::EFMNFHEMMBN& FHGHBGOEIOG, ::EFMNFHEMMBN& FOLOJDJMBIL, ::PIEEPLKMLPP* MHHFBCHJHJE)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::EFMNFHEMMBN&, ::PIEEPLKMLPP*))((::PBYTE)hIl2Cpp + OFIBAGJPNKP_DOJOAEJNCEL_OFFSET))(this, FHGHBGOEIOG, FOLOJDJMBIL, MHHFBCHJHJE);
	}

	::System::Collections::IList* HDPFGJDCONP(::EFMNFHEMMBN& AADBGMDGJPB, ::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::System::Collections::IList*(*)(::PVOID, ::EFMNFHEMMBN&, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + OFIBAGJPNKP_HDPFGJDCONP_OFFSET))(this, AADBGMDGJPB, JJBDHCABOFN);
	}
};
