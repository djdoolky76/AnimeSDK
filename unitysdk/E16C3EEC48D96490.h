#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Linq::Expressions { class ParameterExpression; }

#define E16C3EEC48D96490_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0x14583D00)
#define E16C3EEC48D96490_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0x14583C90)
#define E16C3EEC48D96490_E50FDE1F694E93B2_OFFSET UNITYSDK_OFFSET(0x14583D40)
#define E16C3EEC48D96490_FEAE9BE641E8B409_OFFSET UNITYSDK_OFFSET(0x14583D30)
#define E16C3EEC48D96490__CTOR_OFFSET UNITYSDK_OFFSET(0x14583CF0)

inline static constexpr unsigned int E16C3EEC48D96490_TypeDefinitionIndex = 54873;

struct alignas(8) E16C3EEC48D96490
{
	::System::Int32 EE91C0CC0CFB163C; // 0x10
	::System::Byte _padding0[0x4];
	::System::Linq::Expressions::ParameterExpression* B162F712BAF9CE4F; // 0x18

	::System::Void _ctor(::System::Int32 BD9CC36A9B98A771, ::System::Linq::Expressions::ParameterExpression* A45CB6BAABFE5407)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + E16C3EEC48D96490__CTOR_OFFSET))(this, BD9CC36A9B98A771, A45CB6BAABFE5407);
	}

	::System::Boolean A5F1AB717EA3AF57(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E16C3EEC48D96490_A5F1AB717EA3AF57_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E16C3EEC48D96490_A0725F718D47907C_OFFSET))(this);
	}

	::System::Int32 FEAE9BE641E8B409()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E16C3EEC48D96490_FEAE9BE641E8B409_OFFSET))(this);
	}

	::System::Linq::Expressions::ParameterExpression* E50FDE1F694E93B2()
	{
		return ((::System::Linq::Expressions::ParameterExpression*(*)(::PVOID))((::PBYTE)hIl2Cpp + E16C3EEC48D96490_E50FDE1F694E93B2_OFFSET))(this);
	}
};
