#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define IAMHLKEJHAO_EHKPCDBLNFD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x88E0C0)
#define IAMHLKEJHAO_EHKPCDBLNFD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x88E0B0)
#define IAMHLKEJHAO_EHKPCDBLNFD__CTOR_OFFSET UNITYSDK_OFFSET(0x88E0A0)

inline static constexpr unsigned int IAMHLKEJHAO_EHKPCDBLNFD_TypeDefinitionIndex = 55420;

struct alignas(4) IAMHLKEJHAO_EHKPCDBLNFD
{
	::System::UInt16 LJGLALMCABP; // 0x10
	::System::UInt16 MPDHKFNFPLD; // 0x12
	::System::Boolean COLCKFJFDHA; // 0x14

	::System::Void _ctor(::System::Int32 LJGLALMCABP, ::System::Int32 MPDHKFNFPLD, ::System::Boolean COLCKFJFDHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_EHKPCDBLNFD__CTOR_OFFSET))(this, LJGLALMCABP, MPDHKFNFPLD, COLCKFJFDHA);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_EHKPCDBLNFD_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_EHKPCDBLNFD_BAFJFFOCDAC_OFFSET))(this);
	}
};
