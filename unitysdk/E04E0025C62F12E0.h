#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define E04E0025C62F12E0_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0xB6EDEE0)
#define E04E0025C62F12E0_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0xB6EE230)
#define E04E0025C62F12E0__CTOR_OFFSET UNITYSDK_OFFSET(0xB6EDEA0)

inline static constexpr unsigned int E04E0025C62F12E0_TypeDefinitionIndex = 8454;

class E04E0025C62F12E0
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E04E0025C62F12E0__CTOR_OFFSET))(this);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + E04E0025C62F12E0_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + E04E0025C62F12E0_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}
};
