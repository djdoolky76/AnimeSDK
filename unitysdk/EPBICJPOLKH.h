#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define EPBICJPOLKH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16131420)
#define EPBICJPOLKH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16131950)
#define EPBICJPOLKH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x161315D0)
#define EPBICJPOLKH__CTOR_OFFSET UNITYSDK_OFFSET(0x161317F0)

inline static constexpr unsigned int EPBICJPOLKH_TypeDefinitionIndex = 82446;

class EPBICJPOLKH : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x28
	::PALBHFKANAL_1<::System::Int32>* DJENLGKOKDL; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* LPEPEPINAAL; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPBICJPOLKH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPBICJPOLKH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EPBICJPOLKH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPBICJPOLKH_BNAEBGCGAEL_OFFSET))(this);
	}
};
