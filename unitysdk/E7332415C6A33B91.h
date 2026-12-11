#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define E7332415C6A33B91_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0x8C57300)
#define E7332415C6A33B91_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0x8C57650)
#define E7332415C6A33B91__CTOR_OFFSET UNITYSDK_OFFSET(0x8C57660)

inline static constexpr unsigned int E7332415C6A33B91_TypeDefinitionIndex = 2134;

class E7332415C6A33B91
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7332415C6A33B91__CTOR_OFFSET))(this);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + E7332415C6A33B91_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + E7332415C6A33B91_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}
};
