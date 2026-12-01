#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EOFBGJCALKM.h"

namespace System { class String; }

#define HNDHDDHBCHM_MDBBMKAGLOC_OODEIPHIDFC_OFFSET UNITYSDK_OFFSET(0x19CED290)
#define HNDHDDHBCHM_MDBBMKAGLOC__CTOR_OFFSET UNITYSDK_OFFSET(0x19CECC60)

inline static constexpr unsigned int HNDHDDHBCHM_MDBBMKAGLOC_TypeDefinitionIndex = 95382;

class HNDHDDHBCHM_MDBBMKAGLOC : public ::System::Object
{
public:
	::System::String* HELNPEIGCPP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_MDBBMKAGLOC__CTOR_OFFSET))(this);
	}

	::System::Void OODEIPHIDFC(::EOFBGJCALKM AMJEEFPIBOD)
	{
		return ((::System::Void(*)(::PVOID, ::EOFBGJCALKM))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_MDBBMKAGLOC_OODEIPHIDFC_OFFSET))(this, AMJEEFPIBOD);
	}
};
