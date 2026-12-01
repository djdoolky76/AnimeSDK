#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class SceneConfigRuntimeData; }

#define FCPKOLIJBHA_FMHNGCHNIFC_OFFSET UNITYSDK_OFFSET(0x184CA9D0)

inline static constexpr unsigned int FCPKOLIJBHA_TypeDefinitionIndex = 57097;

class FCPKOLIJBHA : public ::System::Object
{
public:
	// static const ::System::String* EAMHBADPAMC; // 0x0
	// static const ::System::String* ENFFKCFLFCF; // 0x0

	static ::System::Boolean FMHNGCHNIFC(::Foundation::AssetPath NKIOEOEEBLF, ::MoleMole::Config::SceneConfigRuntimeData*& NIJEKHHJDBK)
	{
		return ((::System::Boolean(*)(::Foundation::AssetPath, ::MoleMole::Config::SceneConfigRuntimeData*&))((::PBYTE)hIl2Cpp + FCPKOLIJBHA_FMHNGCHNIFC_OFFSET))(NKIOEOEEBLF, NIJEKHHJDBK);
	}
};
