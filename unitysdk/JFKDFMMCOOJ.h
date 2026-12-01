#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAOOOILLOBH.h"

namespace MoleMole::MiniGame::TartarusHounds::View { class ViewEntityGame; }

#define JFKDFMMCOOJ_AAFKJOCFGDB_OFFSET UNITYSDK_OFFSET(0x1C9146F0)
#define JFKDFMMCOOJ_IMDNIAGLMPH_OFFSET UNITYSDK_OFFSET(0x1C914630)
#define JFKDFMMCOOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C914620)

inline static constexpr unsigned int JFKDFMMCOOJ_TypeDefinitionIndex = 68094;

class JFKDFMMCOOJ : public ::IAOOOILLOBH
{
public:
	::System::Void _ctor(::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame* EMJLAEOOPON)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame*))((::PBYTE)hIl2Cpp + JFKDFMMCOOJ__CTOR_OFFSET))(this, EMJLAEOOPON);
	}

	::System::Void IMDNIAGLMPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKDFMMCOOJ_IMDNIAGLMPH_OFFSET))(this);
	}

	::System::Void AAFKJOCFGDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKDFMMCOOJ_AAFKJOCFGDB_OFFSET))(this);
	}
};
