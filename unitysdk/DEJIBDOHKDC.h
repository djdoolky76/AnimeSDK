#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMPACFLKCAF.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define DEJIBDOHKDC_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x1AE5DF70)
#define DEJIBDOHKDC_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x1AE5D7D0)
#define DEJIBDOHKDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5D7C0)

inline static constexpr unsigned int DEJIBDOHKDC_TypeDefinitionIndex = 46221;

class DEJIBDOHKDC : public ::KMPACFLKCAF
{
public:
	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + DEJIBDOHKDC__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DEJIBDOHKDC_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::Void AHFIGGJBDOC(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DEJIBDOHKDC_AHFIGGJBDOC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
