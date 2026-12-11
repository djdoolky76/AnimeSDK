#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepVarType.h"

namespace System { class Type; }
namespace miHoYo::HYG { class IReplicatedVar; }

#define A5CA131E47329967_B56D555600422367_OFFSET UNITYSDK_OFFSET(0x71BE690)
#define A5CA131E47329967_B857C0D62FA6F559_1_OFFSET UNITYSDK_OFFSET(0x71BE850)
#define A5CA131E47329967_F25929969322D590_OFFSET UNITYSDK_OFFSET(0x71BE780)

inline static constexpr unsigned int A5CA131E47329967_TypeDefinitionIndex = 36372;

class A5CA131E47329967 : public ::System::Object
{
public:
	static ::miHoYo::HYG::IReplicatedVar* B56D555600422367(::miHoYo::HYG::RepVarType E87CCD855A9FD2CE)
	{
		return ((::miHoYo::HYG::IReplicatedVar*(*)(::miHoYo::HYG::RepVarType))((::PBYTE)hIl2Cpp + A5CA131E47329967_B56D555600422367_OFFSET))(E87CCD855A9FD2CE);
	}

	static ::System::Void F25929969322D590(::miHoYo::HYG::IReplicatedVar* FF80B05820D0753E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::IReplicatedVar*))((::PBYTE)hIl2Cpp + A5CA131E47329967_F25929969322D590_OFFSET))(FF80B05820D0753E);
	}

	static ::miHoYo::HYG::IReplicatedVar* B857C0D62FA6F559_1(::System::Type* A305C6D1845B2700)
	{
		return ((::miHoYo::HYG::IReplicatedVar*(*)(::System::Type*))((::PBYTE)hIl2Cpp + A5CA131E47329967_B857C0D62FA6F559_1_OFFSET))(A305C6D1845B2700);
	}
};
