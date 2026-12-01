#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCameraPitchPolars; }
namespace System { class Action; }

#define CAOPMBCNGAO_MKLLCGLLDEI_FOHIFBPLJPE_OFFSET UNITYSDK_OFFSET(0x1748C310)
#define CAOPMBCNGAO_MKLLCGLLDEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1748C300)

inline static constexpr unsigned int CAOPMBCNGAO_MKLLCGLLDEI_TypeDefinitionIndex = 80433;

class CAOPMBCNGAO_MKLLCGLLDEI : public ::System::Object
{
public:
	::Foundation::AssetPath IIGLEJKIILK; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_MKLLCGLLDEI__CTOR_OFFSET))(this);
	}

	::System::Void FOHIFBPLJPE(::MoleMole::Config::ConfigCameraPitchPolars* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraPitchPolars*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_MKLLCGLLDEI_FOHIFBPLJPE_OFFSET))(this, HBJOMBHDEDL);
	}
};
