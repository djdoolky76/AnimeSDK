#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/DistributionType.h"

class BFBB2AD8E9F8202B;
namespace miHoYo::HYG { class ConditionInput; }
namespace miHoYo::HYG { class Consideration; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define BE27F32FE9D81DC6_E82E5AE010BB89B9_OFFSET UNITYSDK_OFFSET(0xB8B93C0)
#define BE27F32FE9D81DC6__CTOR_OFFSET UNITYSDK_OFFSET(0xB8B93B0)

inline static constexpr unsigned int BE27F32FE9D81DC6_TypeDefinitionIndex = 9299;

class BE27F32FE9D81DC6 : public ::System::Object
{
public:
	::miHoYo::HYG::ConditionInput* ED98CF975E7FF3B0; // 0x10
	::Il2CppArray<::miHoYo::HYG::Consideration*>* AB852BE7B3851E62; // 0x18
	::miHoYo::HYG::AI::SelectSceneInfo* E15E6FFE3340D730; // 0x20
	::miHoYo::HYG::AI::DistributionType F001312809ED3B48; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE27F32FE9D81DC6__CTOR_OFFSET))(this);
	}

	::BFBB2AD8E9F8202B* E82E5AE010BB89B9(::System::Int32 E0F893713AD0E5C3)
	{
		return ((::BFBB2AD8E9F8202B*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BE27F32FE9D81DC6_E82E5AE010BB89B9_OFFSET))(this, E0F893713AD0E5C3);
	}
};
