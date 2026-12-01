#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class KAEEGLFHKKJ_LCMJKOBCCPM;
namespace MoleMole::Config { class ConfigShaderCustomFogMap; }

#define KAEEGLFHKKJ_AFACNGGKIIJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15B39710)
#define KAEEGLFHKKJ_AFACNGGKIIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B39700)

inline static constexpr unsigned int KAEEGLFHKKJ_AFACNGGKIIJ_TypeDefinitionIndex = 70059;

class KAEEGLFHKKJ_AFACNGGKIIJ : public ::System::Object
{
public:
	::KAEEGLFHKKJ_LCMJKOBCCPM* FKJKLFMLNDC; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEEGLFHKKJ_AFACNGGKIIJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigShaderCustomFogMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigShaderCustomFogMap*))((::PBYTE)hIl2Cpp + KAEEGLFHKKJ_AFACNGGKIIJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
