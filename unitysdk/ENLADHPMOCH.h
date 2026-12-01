#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIActivityRhythmRankWidgetController; }

#define ENLADHPMOCH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16224F40)
#define ENLADHPMOCH__CTOR_OFFSET UNITYSDK_OFFSET(0x16224F30)

inline static constexpr unsigned int ENLADHPMOCH_TypeDefinitionIndex = 70371;

class ENLADHPMOCH : public ::System::Object
{
public:
	::MoleMole::UIActivityRhythmRankWidgetController* IDOJHIDEKDK; // 0x10
	::System::Boolean CJDBIBDJHFE; // 0x18

	::System::Void _ctor(::System::Boolean HCCJEOKMKHO, ::MoleMole::UIActivityRhythmRankWidgetController* DFAKDEGLLNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::UIActivityRhythmRankWidgetController*))((::PBYTE)hIl2Cpp + ENLADHPMOCH__CTOR_OFFSET))(this, HCCJEOKMKHO, DFAKDEGLLNL);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLADHPMOCH_OCBKAGJIFII_OFFSET))(this);
	}
};
