#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define ED4F3F83526750C2_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0xAAA4400)
#define ED4F3F83526750C2_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0xAAA49E0)
#define ED4F3F83526750C2__CTOR_OFFSET UNITYSDK_OFFSET(0xAAA49F0)

inline static constexpr unsigned int ED4F3F83526750C2_TypeDefinitionIndex = 4006;

class ED4F3F83526750C2
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED4F3F83526750C2__CTOR_OFFSET))(this);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ED4F3F83526750C2_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ED4F3F83526750C2_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}
};
