#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class BPHPPCBFGNF_IIOLBDOIIHG;
namespace MoleMole::Config { class ConfigHitDatas; }

#define BPHPPCBFGNF_DJIJBAEEOCD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17483A70)
#define BPHPPCBFGNF_DJIJBAEEOCD__CTOR_OFFSET UNITYSDK_OFFSET(0x17483A60)

inline static constexpr unsigned int BPHPPCBFGNF_DJIJBAEEOCD_TypeDefinitionIndex = 69857;

class BPHPPCBFGNF_DJIJBAEEOCD : public ::System::Object
{
public:
	::BPHPPCBFGNF_IIOLBDOIIHG* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPPCBFGNF_DJIJBAEEOCD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigHitDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHitDatas*))((::PBYTE)hIl2Cpp + BPHPPCBFGNF_DJIJBAEEOCD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
