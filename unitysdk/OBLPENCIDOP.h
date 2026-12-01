#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OBLPENCIDOP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x158EDEF0)
#define OBLPENCIDOP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x158EF120)
#define OBLPENCIDOP_CIFLOJHIJMP_OFFSET UNITYSDK_OFFSET(0x158EE280)
#define OBLPENCIDOP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x158EE210)
#define OBLPENCIDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x158EEEF0)

inline static constexpr unsigned int OBLPENCIDOP_TypeDefinitionIndex = 67664;

class OBLPENCIDOP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* FCGICGMGCHB; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* IIAOEDLLKOK; // 0x28
	::PALBHFKANAL_1<::System::Int32>* HCLEGMJMPMK; // 0x30
	::PALBHFKANAL_1<::System::String*>* MPCHDHADEFH; // 0x38
	::PALBHFKANAL_1<::System::Single>* LCHMIMKDBCI; // 0x40
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x48
	::PALBHFKANAL_1<::System::Int32>* MLCJLPAPLCA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLPENCIDOP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLPENCIDOP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OBLPENCIDOP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLPENCIDOP_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void CIFLOJHIJMP(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OBLPENCIDOP_CIFLOJHIJMP_OFFSET))(this, AADBGMDGJPB);
	}
};
