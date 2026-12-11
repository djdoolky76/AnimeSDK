#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }

#define LOOKDEVENVIROCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8D0CC30)

inline static constexpr unsigned int LookDevEnviroConfig_TypeDefinitionIndex = 20989;

class LookDevEnviroConfig : public ::System::Object
{
public:
	::System::String* name; // 0x10
	::miHoYo::HYG::EnvironmentVolumeProfile* profile; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVENVIROCONFIG__CTOR_OFFSET))(this);
	}
};
