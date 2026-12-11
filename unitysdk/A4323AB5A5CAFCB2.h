#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define A4323AB5A5CAFCB2_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0xB90CF40)
#define A4323AB5A5CAFCB2_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0xB90CF30)
#define A4323AB5A5CAFCB2__CTOR_OFFSET UNITYSDK_OFFSET(0xB90D170)

inline static constexpr unsigned int A4323AB5A5CAFCB2_TypeDefinitionIndex = 9445;

class A4323AB5A5CAFCB2
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4323AB5A5CAFCB2__CTOR_OFFSET))(this);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A4323AB5A5CAFCB2_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A4323AB5A5CAFCB2_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}
};
