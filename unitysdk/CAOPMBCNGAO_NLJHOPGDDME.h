#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCameraStoryDatas; }
namespace System { class Action; }

#define CAOPMBCNGAO_NLJHOPGDDME_GPCBEMPKNPM_OFFSET UNITYSDK_OFFSET(0x15E3DBB0)
#define CAOPMBCNGAO_NLJHOPGDDME__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3DBA0)

inline static constexpr unsigned int CAOPMBCNGAO_NLJHOPGDDME_TypeDefinitionIndex = 80421;

class CAOPMBCNGAO_NLJHOPGDDME : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath LEGMBALCLGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_NLJHOPGDDME__CTOR_OFFSET))(this);
	}

	::System::Void GPCBEMPKNPM(::MoleMole::Config::ConfigCameraStoryDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraStoryDatas*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_NLJHOPGDDME_GPCBEMPKNPM_OFFSET))(this, HBJOMBHDEDL);
	}
};
