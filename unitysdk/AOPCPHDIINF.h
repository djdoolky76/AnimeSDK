#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AOPCPHDIINF__CTOR_OFFSET UNITYSDK_OFFSET(0x17DB4040)

inline static constexpr unsigned int AOPCPHDIINF_TypeDefinitionIndex = 71304;

class AOPCPHDIINF : public ::System::Object
{
public:
	// static const ::System::Int32 LGFFHNGHHHN = -0x2; // 0x0
	// static const ::System::Int32 BFJONOJGIIE = -0x1; // 0x0
	// static const ::System::Int32 PMGIEEMJHIM = 0x0; // 0x0
	// static const ::System::Int32 DCJCICLIIMH = 0x1; // 0x0
	// static const ::System::Int32 OINBNDKBLHD = 0x2; // 0x0
	// static const ::System::Int32 MLPEIDNHAKF = 0x3; // 0x0
	// static const ::System::Int32 ANCCAHIHDHN = 0x4; // 0x0
	// static const ::System::Int32 FPAJJAMKOAA = 0x5; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPCPHDIINF__CTOR_OFFSET))(this);
	}
};
