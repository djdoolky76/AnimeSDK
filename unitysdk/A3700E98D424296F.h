#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraOptResult.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }

#define A3700E98D424296F__CTOR_OFFSET UNITYSDK_OFFSET(0xB13F6B0)

inline static constexpr unsigned int A3700E98D424296F_TypeDefinitionIndex = 6455;

class A3700E98D424296F : public ::System::Object
{
public:
	::System::String* BA7EF53EE123E02B; // 0x10
	::System::Action_2<::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::CameraOptResult>* B3D271288425E9AB; // 0x18
	::System::Boolean F732DD6F29EEE354; // 0x20
	::System::Boolean A135A9CF9680A9C1; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3700E98D424296F__CTOR_OFFSET))(this);
	}
};
