#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/SpecialMoveQueryType.h"

namespace System { class Object; }

#define B661A6FF2B5C4ABF_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xD10DA10)
#define B661A6FF2B5C4ABF_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xD10D950)
#define B661A6FF2B5C4ABF_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xD10D8C0)
#define B661A6FF2B5C4ABF__CTOR_OFFSET UNITYSDK_OFFSET(0xD10D9A0)

inline static constexpr unsigned int B661A6FF2B5C4ABF_TypeDefinitionIndex = 17314;

struct alignas(4) B661A6FF2B5C4ABF
{
	::System::Boolean B8AE4067C9192227; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::NewMoveCmdType F6204F1B3178EA46; // 0x14
	::System::Boolean BF8C076E42B3DCE3; // 0x18
	::System::Boolean A10FB12E61E89CAA; // 0x19
	::System::Boolean B4754EC30F2F8627; // 0x1A
	::System::Boolean A9C34EE90752E130; // 0x1B
	::miHoYo::HYG::Entities::SpecialMoveQueryType BFF0CC7CC989EB72; // 0x1C

	/*
	::System::Void _ctor(::miHoYo::HYG::ATL::MoveTransitionCondition FB8DE5CB89BC8E69)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::MoveTransitionCondition))((::PBYTE)hIl2Cpp + B661A6FF2B5C4ABF__CTOR_OFFSET))(this, FB8DE5CB89BC8E69);
	}
	*/

	::System::Boolean A5F1AB717EA3AF57(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B661A6FF2B5C4ABF_A5F1AB717EA3AF57_OFFSET))(this, E6305A864FEE47A4);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57_1(::B661A6FF2B5C4ABF EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::B661A6FF2B5C4ABF))((::PBYTE)hIl2Cpp + B661A6FF2B5C4ABF_A5F1AB717EA3AF57_1_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B661A6FF2B5C4ABF_A0725F718D47907C_OFFSET))(this);
	}
};
