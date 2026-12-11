#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

#define F35825DFB2D960CD_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xB9F3530)
#define F35825DFB2D960CD__CTOR_OFFSET UNITYSDK_OFFSET(0xB9F35D0)

inline static constexpr unsigned int F35825DFB2D960CD_TypeDefinitionIndex = 1140;

class F35825DFB2D960CD : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F35825DFB2D960CD__CTOR_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F35825DFB2D960CD_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}
};
