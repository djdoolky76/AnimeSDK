#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMPACFLKCAF.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define BKILFMODAKA_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x15A8F100)
#define BKILFMODAKA_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x15A8EA40)
#define BKILFMODAKA__CTOR_OFFSET UNITYSDK_OFFSET(0x15A8EA30)

inline static constexpr unsigned int BKILFMODAKA_TypeDefinitionIndex = 85451;

class BKILFMODAKA : public ::KMPACFLKCAF
{
public:
	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + BKILFMODAKA__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BKILFMODAKA_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::Void AHFIGGJBDOC(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BKILFMODAKA_AHFIGGJBDOC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
