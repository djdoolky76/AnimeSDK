#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCAGBPGEMG_KIHPLEMPCHE;
namespace MoleMole { class UITwoDMapElement_UIController; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define GCCAGBPGEMG_KLEJCGKOEIN_OPFGBPGAPCH_OFFSET UNITYSDK_OFFSET(0x12D76F20)
#define GCCAGBPGEMG_KLEJCGKOEIN__CTOR_OFFSET UNITYSDK_OFFSET(0x12D76F10)

inline static constexpr unsigned int GCCAGBPGEMG_KLEJCGKOEIN_TypeDefinitionIndex = 81395;

class GCCAGBPGEMG_KLEJCGKOEIN : public ::System::Object
{
public:
	::System::Collections::Generic::Queue_1<::MoleMole::UITwoDMapElement_UIController*>* BAJOMODLNCG; // 0x10
	::GCCAGBPGEMG_KIHPLEMPCHE* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_KLEJCGKOEIN__CTOR_OFFSET))(this);
	}

	::System::Void OPFGBPGAPCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_KLEJCGKOEIN_OPFGBPGAPCH_OFFSET))(this);
	}
};
