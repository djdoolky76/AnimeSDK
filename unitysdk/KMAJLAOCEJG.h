#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class PerformConfig; }

#define KMAJLAOCEJG__CTOR_OFFSET UNITYSDK_OFFSET(0x19741490)

inline static constexpr unsigned int KMAJLAOCEJG_TypeDefinitionIndex = 46013;

class KMAJLAOCEJG : public ::System::Object
{
public:
	::MoleMole::PerformConfig* EOOFMOHCECE; // 0x10
	::MoleMole::PerformConfig* JJFKMOCOPNI; // 0x18
	::MoleMole::PerformConfig* LJCBHDIOOEK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMAJLAOCEJG__CTOR_OFFSET))(this);
	}
};
