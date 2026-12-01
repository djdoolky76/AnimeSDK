#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class FICBGMHFGLH;
class HCEDLFBGCFN;

#define MOLEMOLE_UIVHSREWARDINFO_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x172E1250)
#define MOLEMOLE_UIVHSREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x172E1200)

namespace MoleMole
{
	inline static constexpr unsigned int UIVHSRewardInfo_TypeDefinitionIndex = 41393;

	class UIVHSRewardInfo : public ::MoleMole::DisplayMessageBase
	{
	public:
		::HCEDLFBGCFN* storeData; // 0x28
		::FICBGMHFGLH* settleData; // 0x30

		::System::Void _ctor(::FICBGMHFGLH* settleData, ::HCEDLFBGCFN* storeData)
		{
			return ((::System::Void(*)(::PVOID, ::FICBGMHFGLH*, ::HCEDLFBGCFN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVHSREWARDINFO__CTOR_OFFSET))(this, settleData, storeData);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVHSREWARDINFO_ONPROCESS_OFFSET))(this);
		}
	};
}
