#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

#define A6C90DF640FCD21D_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xA4E4110)
#define A6C90DF640FCD21D__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E41B0)

inline static constexpr unsigned int A6C90DF640FCD21D_TypeDefinitionIndex = 25128;

class A6C90DF640FCD21D : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C90DF640FCD21D__CTOR_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A6C90DF640FCD21D_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}
};
