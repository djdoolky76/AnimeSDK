#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define FB773F3E23403B07_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0xB3F73A0)
#define FB773F3E23403B07_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0xB3F8790)
#define FB773F3E23403B07__CTOR_OFFSET UNITYSDK_OFFSET(0xB3F8750)

inline static constexpr unsigned int FB773F3E23403B07_TypeDefinitionIndex = 7469;

class FB773F3E23403B07
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB773F3E23403B07__CTOR_OFFSET))(this);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB773F3E23403B07_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB773F3E23403B07_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}
};
