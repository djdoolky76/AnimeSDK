#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/Config/Spline_WayPoint.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FCLEOFIEFMI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17746B80)
#define FCLEOFIEFMI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17746F80)
#define FCLEOFIEFMI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17746D90)
#define FCLEOFIEFMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17746DE0)

inline static constexpr unsigned int FCLEOFIEFMI_TypeDefinitionIndex = 69964;

class FCLEOFIEFMI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::Config::Spline_WayPoint>* PGHHIJOAOOA; // 0x28
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* LEJOKDGKMHL; // 0x38
	::PALBHFKANAL_1<::System::String*>* MPCHDHADEFH; // 0x40
	::PALBHFKANAL_1<::System::Int32>* FLOEBDGKOMC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEOFIEFMI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEOFIEFMI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FCLEOFIEFMI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEOFIEFMI_BNAEBGCGAEL_OFFSET))(this);
	}
};
