#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define BD1B555BA8C61F1B_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0x8C97B60)
#define BD1B555BA8C61F1B_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0x8C97B50)
#define BD1B555BA8C61F1B__CTOR_OFFSET UNITYSDK_OFFSET(0x8C97B10)

inline static constexpr unsigned int BD1B555BA8C61F1B_TypeDefinitionIndex = 20877;

class BD1B555BA8C61F1B
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD1B555BA8C61F1B__CTOR_OFFSET))(this);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + BD1B555BA8C61F1B_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + BD1B555BA8C61F1B_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}
};
