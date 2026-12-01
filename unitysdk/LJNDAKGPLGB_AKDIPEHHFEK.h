#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UILevelResultPageContext; }

#define LJNDAKGPLGB_AKDIPEHHFEK_POHLDGHHCFJ_OFFSET UNITYSDK_OFFSET(0x15F1ECD0)
#define LJNDAKGPLGB_AKDIPEHHFEK__CTOR_OFFSET UNITYSDK_OFFSET(0x15F11260)

inline static constexpr unsigned int LJNDAKGPLGB_AKDIPEHHFEK_TypeDefinitionIndex = 75832;

class LJNDAKGPLGB_AKDIPEHHFEK : public ::System::Object
{
public:
	::MoleMole::UILevelResultPageContext* PCNINNHLOOP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_AKDIPEHHFEK__CTOR_OFFSET))(this);
	}

	::System::Void POHLDGHHCFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_AKDIPEHHFEK_POHLDGHHCFJ_OFFSET))(this);
	}
};
