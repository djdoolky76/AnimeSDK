#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class MapPlayAttackRsp; }

#define EDCFF9A3AC2EA124_F3A1FC3D850A1EDA_A895CE0F4B03E859_OFFSET UNITYSDK_OFFSET(0xA1D5870)
#define EDCFF9A3AC2EA124_F3A1FC3D850A1EDA__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D4A40)

inline static constexpr unsigned int EDCFF9A3AC2EA124_F3A1FC3D850A1EDA_TypeDefinitionIndex = 24127;

class EDCFF9A3AC2EA124_F3A1FC3D850A1EDA : public ::System::Object
{
public:
	::System::UInt32 ED43278F0E637EE2; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity F48919B7B5C7AE62; // 0x18
	::miHoYo::HYG::Entities::Entity A249A05F15788902; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCFF9A3AC2EA124_F3A1FC3D850A1EDA__CTOR_OFFSET))(this);
	}

	::System::Void A895CE0F4B03E859(::Proto::MapPlayAttackRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackRsp*))((::PBYTE)hIl2Cpp + EDCFF9A3AC2EA124_F3A1FC3D850A1EDA_A895CE0F4B03E859_OFFSET))(this, B211F7802949BF11);
	}
};
