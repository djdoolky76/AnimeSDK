#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FFEMGOJNFFP;
namespace MoleMole { class ConfigTimelineDataExtra; }

#define FFEMGOJNFFP_OMOJAMCBMBF_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x14040040)
#define FFEMGOJNFFP_OMOJAMCBMBF__CTOR_OFFSET UNITYSDK_OFFSET(0x14040030)

inline static constexpr unsigned int FFEMGOJNFFP_OMOJAMCBMBF_TypeDefinitionIndex = 86913;

class FFEMGOJNFFP_OMOJAMCBMBF : public ::System::Object
{
public:
	::FFEMGOJNFFP* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_OMOJAMCBMBF__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::ConfigTimelineDataExtra* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTimelineDataExtra*))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_OMOJAMCBMBF_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
