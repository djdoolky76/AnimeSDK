#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoHYGCameraSetting;
namespace System { class String; }

#define MONOHYGCAMERAWRAPPER___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC4175C0)
#define MONOHYGCAMERAWRAPPER___C__DISPLAYCLASS7_0__TOGGLESTATE_B__0_OFFSET UNITYSDK_OFFSET(0xC417B70)

inline static constexpr unsigned int MonoHYGCameraWrapper___c__DisplayClass7_0_TypeDefinitionIndex = 12835;

class MonoHYGCameraWrapper___c__DisplayClass7_0 : public ::System::Object
{
public:
	::System::String* stateName; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
	}

	::System::Boolean _ToggleState_b__0(::MonoHYGCameraSetting* F26414C46C419C55)
	{
		return ((::System::Boolean(*)(::PVOID, ::MonoHYGCameraSetting*))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER___C__DISPLAYCLASS7_0__TOGGLESTATE_B__0_OFFSET))(this, F26414C46C419C55);
	}
};
