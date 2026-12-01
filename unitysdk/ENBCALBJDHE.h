#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/Config/LanguageFontSizeConfig.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUIFontSize; }
namespace System { class String; }

#define ENBCALBJDHE_AKABDJGBJKC_OFFSET UNITYSDK_OFFSET(0x19B92E30)
#define ENBCALBJDHE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x19B92D00)
#define ENBCALBJDHE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x19B93390)
#define ENBCALBJDHE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x19B92C60)
#define ENBCALBJDHE__CTOR_OFFSET UNITYSDK_OFFSET(0x19B92BD0)

inline static constexpr unsigned int ENBCALBJDHE_TypeDefinitionIndex = 77617;

class ENBCALBJDHE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBCALBJDHE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ENBCALBJDHE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIFontSize*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIFontSize*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBCALBJDHE_CREATEOP_OFFSET))(this);
	}

	::System::Boolean AKABDJGBJKC(::System::String* NPEBDKCKMOI, ::MoleMole::LanguageType CMBHBJAPFNE, ::MoleMole::Config::LanguageFontSizeConfig& FEJGHKDKIIL, ::System::Boolean& CEJAEHKODFO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::LanguageType, ::MoleMole::Config::LanguageFontSizeConfig&, ::System::Boolean&))((::PBYTE)hIl2Cpp + ENBCALBJDHE_AKABDJGBJKC_OFFSET))(this, NPEBDKCKMOI, CMBHBJAPFNE, FEJGHKDKIIL, CEJAEHKODFO);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ENBCALBJDHE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
