#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }

#define CELOEKHJLOL_LFADMGCCNIB_EIGLLOOIPJA_OFFSET UNITYSDK_OFFSET(0x18F568D0)
#define CELOEKHJLOL_LFADMGCCNIB__CTOR_OFFSET UNITYSDK_OFFSET(0x18F568C0)

inline static constexpr unsigned int CELOEKHJLOL_LFADMGCCNIB_TypeDefinitionIndex = 47213;

class CELOEKHJLOL_LFADMGCCNIB : public ::System::Object
{
public:
	::System::Int32 POHNJGLLFEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_LFADMGCCNIB__CTOR_OFFSET))(this);
	}

	::MoleMole::UIWindowController* EIGLLOOIPJA()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_LFADMGCCNIB_EIGLLOOIPJA_OFFSET))(this);
	}
};
