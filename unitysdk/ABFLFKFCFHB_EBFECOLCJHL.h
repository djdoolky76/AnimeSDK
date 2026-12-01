#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define ABFLFKFCFHB_EBFECOLCJHL_IOPPNNPHNOA_OFFSET UNITYSDK_OFFSET(0x1CE624C0)
#define ABFLFKFCFHB_EBFECOLCJHL_NGACFEKNBAP_OFFSET UNITYSDK_OFFSET(0x1CE624B0)
#define ABFLFKFCFHB_EBFECOLCJHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE624A0)

inline static constexpr unsigned int ABFLFKFCFHB_EBFECOLCJHL_TypeDefinitionIndex = 79057;

class ABFLFKFCFHB_EBFECOLCJHL : public ::System::Object
{
public:
	::System::Action* ACBMFMFOMBH; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_EBFECOLCJHL__CTOR_OFFSET))(this);
	}

	::System::Void NGACFEKNBAP(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_EBFECOLCJHL_NGACFEKNBAP_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void IOPPNNPHNOA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_EBFECOLCJHL_IOPPNNPHNOA_OFFSET))(this, KGJJFADDCOI);
	}
};
