#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define AA0DD392197CF246_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0xB0CCA70)
#define AA0DD392197CF246_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0xB0CCF00)
#define AA0DD392197CF246__CTOR_OFFSET UNITYSDK_OFFSET(0xB0CCEC0)

inline static constexpr unsigned int AA0DD392197CF246_TypeDefinitionIndex = 6251;

class AA0DD392197CF246
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA0DD392197CF246__CTOR_OFFSET))(this);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AA0DD392197CF246_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AA0DD392197CF246_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}
};
