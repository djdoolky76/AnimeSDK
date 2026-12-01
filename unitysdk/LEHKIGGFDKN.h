#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGPNOLONGOH.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define LEHKIGGFDKN_DLOPGDBFJMB_OFFSET UNITYSDK_OFFSET(0x1680A930)
#define LEHKIGGFDKN_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1680AEE0)
#define LEHKIGGFDKN_FEKDAJEPMBN_OFFSET UNITYSDK_OFFSET(0x1680B0D0)
#define LEHKIGGFDKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1680A920)

inline static constexpr unsigned int LEHKIGGFDKN_TypeDefinitionIndex = 63950;

class LEHKIGGFDKN : public ::System::Object
{
public:
	::FBHGBBPGIDE* ILNBKFGPNOB; // 0x10
	::UnityEngine::RectTransform* IGDACLDPOOH; // 0x18
	::UnityEngine::GameObject* HOEMMKHBKLF; // 0x20
	::System::Boolean PBCEFBNEMIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHKIGGFDKN__CTOR_OFFSET))(this);
	}

	::System::Void DLOPGDBFJMB(::System::UInt32 GDBFBIIFCPC, ::LGPNOLONGOH EFAEBCGGGPH, ::System::Boolean GCNBALFLDID)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::LGPNOLONGOH, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHKIGGFDKN_DLOPGDBFJMB_OFFSET))(this, GDBFBIIFCPC, EFAEBCGGGPH, GCNBALFLDID);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHKIGGFDKN_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void FEKDAJEPMBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHKIGGFDKN_FEKDAJEPMBN_OFFSET))(this);
	}
};
