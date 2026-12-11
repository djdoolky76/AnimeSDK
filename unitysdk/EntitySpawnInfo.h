#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class PositionInfoBase; }
namespace miHoYo::HYG::AI { class SelectSceneInfoBase; }

#define ENTITYSPAWNINFO_ISEQUALS_OFFSET UNITYSDK_OFFSET(0x7C642E0)
#define ENTITYSPAWNINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7C642D0)

inline static constexpr unsigned int EntitySpawnInfo_TypeDefinitionIndex = 38476;

class EntitySpawnInfo : public ::System::Object
{
public:
	::System::String* MD5; // 0x10
	::miHoYo::HYG::AI::SelectSceneInfoBase* selectSceneInfo; // 0x18
	::miHoYo::HYG::PositionInfoBase* positionInfo; // 0x20
	::System::UInt32 id; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTITYSPAWNINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean IsEquals(::EntitySpawnInfo* B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::EntitySpawnInfo*))((::PBYTE)hIl2Cpp + ENTITYSPAWNINFO_ISEQUALS_OFFSET))(this, B3024CD6CFE45067);
	}
};
