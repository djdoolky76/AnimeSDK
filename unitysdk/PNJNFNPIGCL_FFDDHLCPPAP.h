#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }

#define PNJNFNPIGCL_FFDDHLCPPAP_KPEMNHIACBD_OFFSET UNITYSDK_OFFSET(0x18790EE0)
#define PNJNFNPIGCL_FFDDHLCPPAP__CTOR_OFFSET UNITYSDK_OFFSET(0x18790ED0)

inline static constexpr unsigned int PNJNFNPIGCL_FFDDHLCPPAP_TypeDefinitionIndex = 78663;

class PNJNFNPIGCL_FFDDHLCPPAP : public ::System::Object
{
public:
	::System::Int32 POHNJGLLFEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_FFDDHLCPPAP__CTOR_OFFSET))(this);
	}

	::MoleMole::UIWindowController* KPEMNHIACBD()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_FFDDHLCPPAP_KPEMNHIACBD_OFFSET))(this);
	}
};
