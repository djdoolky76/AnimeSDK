#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AB983C96E5AD9985;
namespace miHoYo::HYG::SceneChange { class ScenePrefabChangeData; }

#define A9484EE20BFBB68B_FFC9E5FA7787DEAF_E47110D74013DF1B_OFFSET UNITYSDK_OFFSET(0xCBA3280)
#define A9484EE20BFBB68B_FFC9E5FA7787DEAF__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA3270)

inline static constexpr unsigned int A9484EE20BFBB68B_FFC9E5FA7787DEAF_TypeDefinitionIndex = 15517;

class A9484EE20BFBB68B_FFC9E5FA7787DEAF : public ::System::Object
{
public:
	::AB983C96E5AD9985* BC16A6B835A67D8E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9484EE20BFBB68B_FFC9E5FA7787DEAF__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::SceneChange::ScenePrefabChangeData* E47110D74013DF1B(::System::UInt32 AFE62749BAE3A5C6)
	{
		return ((::miHoYo::HYG::SceneChange::ScenePrefabChangeData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A9484EE20BFBB68B_FFC9E5FA7787DEAF_E47110D74013DF1B_OFFSET))(this, AFE62749BAE3A5C6);
	}
};
