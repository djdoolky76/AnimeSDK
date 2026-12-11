#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace System { class Object; }

#define BFF3CF863D705343_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xD46B570)
#define BFF3CF863D705343_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xD46B590)
#define BFF3CF863D705343_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xD46B540)
#define BFF3CF863D705343__CTOR_OFFSET UNITYSDK_OFFSET(0xD46B560)

inline static constexpr unsigned int BFF3CF863D705343_TypeDefinitionIndex = 18568;

struct alignas(4) BFF3CF863D705343
{
	::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6; // 0x10
	::System::Boolean EE82A897B3AD0903; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::System::Boolean EE82A897B3AD0903)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType, ::System::Boolean))((::PBYTE)hIl2Cpp + BFF3CF863D705343__CTOR_OFFSET))(this, B4593EAE260067F6, EE82A897B3AD0903);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57(::BFF3CF863D705343 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::BFF3CF863D705343))((::PBYTE)hIl2Cpp + BFF3CF863D705343_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFF3CF863D705343_A0725F718D47907C_OFFSET))(this);
	}

	::System::Boolean A5F1AB717EA3AF57_1(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BFF3CF863D705343_A5F1AB717EA3AF57_1_OFFSET))(this, E6305A864FEE47A4);
	}
};
