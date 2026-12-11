#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define F898B0B39CEA54FA_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0xCA36A80)
#define F898B0B39CEA54FA_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0xCA36E30)
#define F898B0B39CEA54FA__CTOR_OFFSET UNITYSDK_OFFSET(0xCA36A40)

inline static constexpr unsigned int F898B0B39CEA54FA_TypeDefinitionIndex = 15286;

class F898B0B39CEA54FA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F898B0B39CEA54FA__CTOR_OFFSET))(this);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + F898B0B39CEA54FA_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + F898B0B39CEA54FA_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}
};
