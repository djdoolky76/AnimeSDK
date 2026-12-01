#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Code::Logic::Data::ScriptObject::Level { class SummerEventMonsterSpawnConfig; }
namespace System { class Action; }

#define HPILMMPOKNH_ODHMBGOLPFL_AOEALFIHFGO_OFFSET UNITYSDK_OFFSET(0x19CF4A90)
#define HPILMMPOKNH_ODHMBGOLPFL__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF4A80)

inline static constexpr unsigned int HPILMMPOKNH_ODHMBGOLPFL_TypeDefinitionIndex = 66237;

class HPILMMPOKNH_ODHMBGOLPFL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPILMMPOKNH_ODHMBGOLPFL__CTOR_OFFSET))(this);
	}

	::System::Void AOEALFIHFGO(::Code::Logic::Data::ScriptObject::Level::SummerEventMonsterSpawnConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Code::Logic::Data::ScriptObject::Level::SummerEventMonsterSpawnConfig*))((::PBYTE)hIl2Cpp + HPILMMPOKNH_ODHMBGOLPFL_AOEALFIHFGO_OFFSET))(this, HBJOMBHDEDL);
	}
};
