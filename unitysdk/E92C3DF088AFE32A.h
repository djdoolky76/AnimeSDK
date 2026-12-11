#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define E92C3DF088AFE32A_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xC70FD30)
#define E92C3DF088AFE32A__CTOR_OFFSET UNITYSDK_OFFSET(0xC70FD20)

inline static constexpr unsigned int E92C3DF088AFE32A_TypeDefinitionIndex = 13939;

class E92C3DF088AFE32A : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E92C3DF088AFE32A__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + E92C3DF088AFE32A_ED3199A04D460530_OFFSET))(this);
	}
};
