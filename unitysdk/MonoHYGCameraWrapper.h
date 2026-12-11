#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class MonoHYGCameraSetting;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }

#define MONOHYGCAMERAWRAPPER_ADDLISTENERBLENDCOMPLETE_OFFSET UNITYSDK_OFFSET(0xC4179A0)
#define MONOHYGCAMERAWRAPPER_CHANGESTATE_OFFSET UNITYSDK_OFFSET(0xC417690)
#define MONOHYGCAMERAWRAPPER_ONBLENDCOMPLETE_OFFSET UNITYSDK_OFFSET(0xC416FC0)
#define MONOHYGCAMERAWRAPPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC4171A0)
#define MONOHYGCAMERAWRAPPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC4177F0)
#define MONOHYGCAMERAWRAPPER_REMOVELISTENERBLENDCOMPLETE_OFFSET UNITYSDK_OFFSET(0xC416DF0)
#define MONOHYGCAMERAWRAPPER_TOGGLESTATE_OFFSET UNITYSDK_OFFSET(0xC417270)
#define MONOHYGCAMERAWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xC4175D0)

inline static constexpr unsigned int MonoHYGCameraWrapper_TypeDefinitionIndex = 12836;

class MonoHYGCameraWrapper : public ::UnityEngine::MonoBehaviour
{
public:
	::System::String* defaultStateName; // 0x20
	::System::Boolean useHYGVCam; // 0x28
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::MonoHYGCameraSetting*>* settings; // 0x30
	::System::String* curStateName; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER__CTOR_OFFSET))(this);
	}

	::System::Void RemoveListenerBlendComplete()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER_REMOVELISTENERBLENDCOMPLETE_OFFSET))(this);
	}

	::System::Void OnBlendComplete(::miHoYo::HYG::HYGCamera::HYGCameraState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER_ONBLENDCOMPLETE_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER_ONDISABLE_OFFSET))(this);
	}

	::System::Void ToggleState(::System::String* BA7EF53EE123E02B, ::System::Boolean B8C0B7566248079F)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER_TOGGLESTATE_OFFSET))(this, BA7EF53EE123E02B, B8C0B7566248079F);
	}

	::System::Void ChangeState(::System::String* E87A02FD3DDE8D48)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER_CHANGESTATE_OFFSET))(this, E87A02FD3DDE8D48);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER_ONENABLE_OFFSET))(this);
	}

	::System::Void AddListenerBlendComplete()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOHYGCAMERAWRAPPER_ADDLISTENERBLENDCOMPLETE_OFFSET))(this);
	}
};
