#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define FC98D18687EACCF7_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0xA2FF160)
#define FC98D18687EACCF7_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0xA2FF5B0)
#define FC98D18687EACCF7__CTOR_OFFSET UNITYSDK_OFFSET(0xA2FF5C0)

inline static constexpr unsigned int FC98D18687EACCF7_TypeDefinitionIndex = 24539;

class FC98D18687EACCF7
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC98D18687EACCF7__CTOR_OFFSET))(this);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FC98D18687EACCF7_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FC98D18687EACCF7_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}
};
