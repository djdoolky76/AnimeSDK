#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAJONFIMCHG_FFNGOKFNHHP_GCBMLJOHKBD_OFFSET UNITYSDK_OFFSET(0x894C30)
#define PAJONFIMCHG_FFNGOKFNHHP_JNHCFFLMDKC_OFFSET UNITYSDK_OFFSET(0x894C50)
#define PAJONFIMCHG_FFNGOKFNHHP_KEHMFLDADGA_OFFSET UNITYSDK_OFFSET(0x894BE0)
#define PAJONFIMCHG_FFNGOKFNHHP_MECPCNBNNOO_OFFSET UNITYSDK_OFFSET(0x894C10)
#define PAJONFIMCHG_FFNGOKFNHHP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x894C00)

inline static constexpr unsigned int PAJONFIMCHG_FFNGOKFNHHP_TypeDefinitionIndex = 91728;

struct alignas(8) PAJONFIMCHG_FFNGOKFNHHP
{
	::MoleMole::GameplayTag DEGFEPAIIAC; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* AMIIDNKEGHE; // 0x20

	::System::Boolean KEHMFLDADGA(::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FFNGOKFNHHP_KEHMFLDADGA_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FFNGOKFNHHP_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean MECPCNBNNOO(::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FFNGOKFNHHP_MECPCNBNNOO_OFFSET))(this, GDNBCIDDGGF, HJCFLBJGNCI);
	}

	::System::Boolean GCBMLJOHKBD(::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FFNGOKFNHHP_GCBMLJOHKBD_OFFSET))(this, GDNBCIDDGGF, HJCFLBJGNCI);
	}

	::System::Boolean JNHCFFLMDKC(::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*& JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FFNGOKFNHHP_JNHCFFLMDKC_OFFSET))(this, JIABBLMPECO);
	}
};
