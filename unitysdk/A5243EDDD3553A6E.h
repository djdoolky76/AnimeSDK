#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define A5243EDDD3553A6E_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0xB1AE430)
#define A5243EDDD3553A6E_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0xB1AE420)
#define A5243EDDD3553A6E__CTOR_OFFSET UNITYSDK_OFFSET(0xB1AE3E0)

inline static constexpr unsigned int A5243EDDD3553A6E_TypeDefinitionIndex = 6580;

class A5243EDDD3553A6E
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5243EDDD3553A6E__CTOR_OFFSET))(this);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A5243EDDD3553A6E_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A5243EDDD3553A6E_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}
};
