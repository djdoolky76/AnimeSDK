#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
template <typename T> class PALBHFKANAL_1;

#define HPCBGJKNPMH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15CB1D70)
#define HPCBGJKNPMH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15CB2450)
#define HPCBGJKNPMH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15CB1E50)
#define HPCBGJKNPMH__CTOR_OFFSET UNITYSDK_OFFSET(0x15CB2360)

inline static constexpr unsigned int HPCBGJKNPMH_TypeDefinitionIndex = 94307;

class HPCBGJKNPMH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* ICOHNNMCABP; // 0x28
	::PALBHFKANAL_1<::System::Int32>* BCDLGBBMLLE; // 0x30
	::System::Action_1<::System::EventArgs*>* PFMDDKMKGOI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCBGJKNPMH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCBGJKNPMH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HPCBGJKNPMH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCBGJKNPMH_BNAEBGCGAEL_OFFSET))(this);
	}
};
