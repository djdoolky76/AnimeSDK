#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

class DPIOKDHLOJJ;
namespace MoleMole { class UIWidgetController; }
namespace System { class String; }

#define EHEDDJFJPBD_EJOKMJDFCCG_OFFSET UNITYSDK_OFFSET(0x16D3F520)
#define EHEDDJFJPBD_GNDHNJGCDMF_OFFSET UNITYSDK_OFFSET(0x16D3F4D0)
#define EHEDDJFJPBD__CTOR_OFFSET UNITYSDK_OFFSET(0x16D3F4C0)

inline static constexpr unsigned int EHEDDJFJPBD_TypeDefinitionIndex = 72494;

class EHEDDJFJPBD : public ::System::Object
{
public:
	::MoleMole::UIWidgetController* GPMBJCKOIOG; // 0x10
	::System::String* KKNENPOHNIM; // 0x18
	::GILMMOMHFOJ JAPHIGOFKKP; // 0x20

	::System::Void _ctor(::System::String* KKNENPOHNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EHEDDJFJPBD__CTOR_OFFSET))(this, KKNENPOHNIM);
	}

	::System::Void GNDHNJGCDMF(::DPIOKDHLOJJ* KLFOMICBCJC)
	{
		return ((::System::Void(*)(::PVOID, ::DPIOKDHLOJJ*))((::PBYTE)hIl2Cpp + EHEDDJFJPBD_GNDHNJGCDMF_OFFSET))(this, KLFOMICBCJC);
	}

	::MoleMole::UIWidgetController* EJOKMJDFCCG()
	{
		return ((::MoleMole::UIWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDDJFJPBD_EJOKMJDFCCG_OFFSET))(this);
	}
};
