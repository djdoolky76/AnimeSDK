#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/CharacterAimAssistEscapeConfig.h"

class OHLDLDMMNAG;

#define CHGNLMDDMOC_BEKPBPLFNEA_OFFSET UNITYSDK_OFFSET(0x167B6800)
#define CHGNLMDDMOC_FINLLDAHEHI_OFFSET UNITYSDK_OFFSET(0x167B6880)
#define CHGNLMDDMOC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x167B6750)

inline static constexpr unsigned int CHGNLMDDMOC_TypeDefinitionIndex = 86544;

class CHGNLMDDMOC : public ::System::Object
{
public:
	static ::System::Void OCBKAGJIFII(::OHLDLDMMNAG* CJBEKAEGAJB)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*))((::PBYTE)hIl2Cpp + CHGNLMDDMOC_OCBKAGJIFII_OFFSET))(CJBEKAEGAJB);
	}

	static ::System::Void BEKPBPLFNEA(::OHLDLDMMNAG* CJBEKAEGAJB)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*))((::PBYTE)hIl2Cpp + CHGNLMDDMOC_BEKPBPLFNEA_OFFSET))(CJBEKAEGAJB);
	}

	static ::System::Boolean FINLLDAHEHI(::OHLDLDMMNAG* CJBEKAEGAJB, ::MoleMole::Config::CharacterAimAssistEscapeConfig& HBJOMBHDEDL, ::System::Single KDFLMLGDHEC, ::System::Single DLJDCJGOHIA, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::OHLDLDMMNAG*, ::MoleMole::Config::CharacterAimAssistEscapeConfig&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHGNLMDDMOC_FINLLDAHEHI_OFFSET))(CJBEKAEGAJB, HBJOMBHDEDL, KDFLMLGDHEC, DLJDCJGOHIA, JIFKLPMPILA);
	}
};
