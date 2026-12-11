#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Object; }
namespace System { class String; }

#define FACE9792FE360F03_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0x8A20E80)
#define FACE9792FE360F03_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0x8A20EE0)
#define FACE9792FE360F03_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0x8A20DB0)
#define FACE9792FE360F03__CTOR_OFFSET UNITYSDK_OFFSET(0x8A20DA0)

inline static constexpr unsigned int FACE9792FE360F03_TypeDefinitionIndex = 20189;

struct alignas(8) FACE9792FE360F03
{
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10
	::System::String* ACEE1142FD700270; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* ACEE1142FD700270)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + FACE9792FE360F03__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, ACEE1142FD700270);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57(::FACE9792FE360F03 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::FACE9792FE360F03))((::PBYTE)hIl2Cpp + FACE9792FE360F03_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FACE9792FE360F03_A0725F718D47907C_OFFSET))(this);
	}

	::System::Boolean A5F1AB717EA3AF57_1(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FACE9792FE360F03_A5F1AB717EA3AF57_1_OFFSET))(this, E6305A864FEE47A4);
	}
};
