#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineDataExtraTargetEnumMap; }
namespace System { class Action; }

#define LLLEGEDHJIG_OKKEDNCHJIB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13F59640)
#define LLLEGEDHJIG_OKKEDNCHJIB__CTOR_OFFSET UNITYSDK_OFFSET(0x13F59630)

inline static constexpr unsigned int LLLEGEDHJIG_OKKEDNCHJIB_TypeDefinitionIndex = 91446;

class LLLEGEDHJIG_OKKEDNCHJIB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLEGEDHJIG_OKKEDNCHJIB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigTimelineDataExtraTargetEnumMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTimelineDataExtraTargetEnumMap*))((::PBYTE)hIl2Cpp + LLLEGEDHJIG_OKKEDNCHJIB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
