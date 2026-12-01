#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HDDAKEHGCEF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1687D650)
#define HDDAKEHGCEF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1687E160)
#define HDDAKEHGCEF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1687DA90)
#define HDDAKEHGCEF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1687DA20)
#define HDDAKEHGCEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1687DE70)

inline static constexpr unsigned int HDDAKEHGCEF_TypeDefinitionIndex = 43091;

class HDDAKEHGCEF : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::Int32>* DBMAEHMGGDN; // 0x28
	::PALBHFKANAL_1<::System::Int32>* ELMJHFPGDIG; // 0x30
	::PALBHFKANAL_1<::System::String*>* APDHHDJENNC; // 0x38
	::PALBHFKANAL_1<::System::Int32>* IICHFPPPBOC; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* EJCCAFAGJGH; // 0x48
	::KLEAOGNADDK* CBJNDANFJDA; // 0x50
	::PALBHFKANAL_1<::System::Single>* DADNKIKBIKK; // 0x58
	::PALBHFKANAL_1<::System::String*>* AIOMHHCMJNC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDAKEHGCEF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDAKEHGCEF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HDDAKEHGCEF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDAKEHGCEF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HDDAKEHGCEF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
