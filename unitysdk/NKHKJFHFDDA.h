#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMPACFLKCAF.h"
#include "unitysdk/MoleMole/NapAnisotropicSamplingType.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define NKHKJFHFDDA_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x140F56D0)
#define NKHKJFHFDDA_NOMMGEGBOFF_OFFSET UNITYSDK_OFFSET(0x140F5630)
#define NKHKJFHFDDA_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x140F4F90)
#define NKHKJFHFDDA__CTOR_OFFSET UNITYSDK_OFFSET(0x140F4F80)

inline static constexpr unsigned int NKHKJFHFDDA_TypeDefinitionIndex = 86832;

class NKHKJFHFDDA : public ::KMPACFLKCAF
{
public:
	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + NKHKJFHFDDA__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NKHKJFHFDDA_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	static ::System::Void NOMMGEGBOFF(::MoleMole::NapAnisotropicSamplingType DIEDPLBFOBC)
	{
		return ((::System::Void(*)(::MoleMole::NapAnisotropicSamplingType))((::PBYTE)hIl2Cpp + NKHKJFHFDDA_NOMMGEGBOFF_OFFSET))(DIEDPLBFOBC);
	}

	::System::Void AHFIGGJBDOC(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NKHKJFHFDDA_AHFIGGJBDOC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
