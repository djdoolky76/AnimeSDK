#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneData.h"

#define EE9F5F36D392BA37__CTOR_OFFSET UNITYSDK_OFFSET(0x8B06B00)

inline static constexpr unsigned int EE9F5F36D392BA37_TypeDefinitionIndex = 20507;

class EE9F5F36D392BA37 : public ::miHoYo::HYG::GameSceneData
{
public:
	::System::UInt64 FE8CAD8625C776C0; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE9F5F36D392BA37__CTOR_OFFSET))(this);
	}
};
