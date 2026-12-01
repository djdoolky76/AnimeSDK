#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CAOPMBCNGAO_NAGMGEDJCKJ;
namespace MoleMole::Cameras { class ConfigCameraBangbooAdjustment; }

#define CAOPMBCNGAO_DLFECBIKDEM_LJNGAEIHDOA_OFFSET UNITYSDK_OFFSET(0x1424A8C0)
#define CAOPMBCNGAO_DLFECBIKDEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1424A8B0)

inline static constexpr unsigned int CAOPMBCNGAO_DLFECBIKDEM_TypeDefinitionIndex = 80431;

class CAOPMBCNGAO_DLFECBIKDEM : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::CAOPMBCNGAO_NAGMGEDJCKJ* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_DLFECBIKDEM__CTOR_OFFSET))(this);
	}

	::System::Void LJNGAEIHDOA(::MoleMole::Cameras::ConfigCameraBangbooAdjustment* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::ConfigCameraBangbooAdjustment*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_DLFECBIKDEM_LJNGAEIHDOA_OFFSET))(this, HBJOMBHDEDL);
	}
};
