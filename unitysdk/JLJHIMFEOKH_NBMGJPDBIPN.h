#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class JLJHIMFEOKH;
namespace MoleMole { class ConfigTimelineData; }

#define JLJHIMFEOKH_NBMGJPDBIPN_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x19EE5C10)
#define JLJHIMFEOKH_NBMGJPDBIPN__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE5C00)

inline static constexpr unsigned int JLJHIMFEOKH_NBMGJPDBIPN_TypeDefinitionIndex = 58659;

class JLJHIMFEOKH_NBMGJPDBIPN : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::JLJHIMFEOKH* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_NBMGJPDBIPN__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::ConfigTimelineData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTimelineData*))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_NBMGJPDBIPN_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
