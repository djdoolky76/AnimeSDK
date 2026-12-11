#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define BEA7232F059B1176_E416EE1A52576F9D_OFFSET UNITYSDK_OFFSET(0x8594DE0)
#define BEA7232F059B1176_F9D90BF05CD19778_OFFSET UNITYSDK_OFFSET(0x8595270)
#define BEA7232F059B1176__CTOR_OFFSET UNITYSDK_OFFSET(0x8595230)

inline static constexpr unsigned int BEA7232F059B1176_TypeDefinitionIndex = 50;

class BEA7232F059B1176
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA7232F059B1176__CTOR_OFFSET))(this);
	}

	::System::Void E416EE1A52576F9D(::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + BEA7232F059B1176_E416EE1A52576F9D_OFFSET))(this, B38C3DB11A75F635);
	}

	::System::Void F9D90BF05CD19778(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + BEA7232F059B1176_F9D90BF05CD19778_OFFSET))(this, BB578268137759BE);
	}
};
