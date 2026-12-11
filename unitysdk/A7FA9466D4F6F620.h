#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtCategory.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtTargetSourceType.h"

class FF0BFEE1A82F1B41;

#define A7FA9466D4F6F620__CTOR_OFFSET UNITYSDK_OFFSET(0xA65F0F0)

inline static constexpr unsigned int A7FA9466D4F6F620_TypeDefinitionIndex = 25490;

class A7FA9466D4F6F620 : public ::System::Object
{
public:
	::FF0BFEE1A82F1B41* A729875DF9D84702; // 0x10
	::System::Single BDCDB88773321A98; // 0x18
	::miHoYo::HYG::Entities::LookAtTargetSourceType E98ECB21E1E98506; // 0x1C
	::System::Boolean E441ECABAB38938C; // 0x20
	::System::Boolean E38BAE96E53F904D; // 0x21
	::System::Byte _padding0[0x2];
	::System::Int32 B1166F114F68C435; // 0x24
	::miHoYo::HYG::Entities::LookAtCategory AF949F9195C8A1B0; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7FA9466D4F6F620__CTOR_OFFSET))(this);
	}
};
