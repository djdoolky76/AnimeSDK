#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMPACFLKCAF.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define LJBIFEHCILA_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x12E57480)
#define LJBIFEHCILA_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x12E56DC0)
#define LJBIFEHCILA__CTOR_OFFSET UNITYSDK_OFFSET(0x12E56DB0)

inline static constexpr unsigned int LJBIFEHCILA_TypeDefinitionIndex = 66982;

class LJBIFEHCILA : public ::KMPACFLKCAF
{
public:
	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + LJBIFEHCILA__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LJBIFEHCILA_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::Void AHFIGGJBDOC(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LJBIFEHCILA_AHFIGGJBDOC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
