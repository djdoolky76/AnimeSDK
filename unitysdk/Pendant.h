#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

namespace UnityEngine { class Transform; }

#define PENDANT__CTOR_OFFSET UNITYSDK_OFFSET(0x86C91B0)

inline static constexpr unsigned int Pendant_TypeDefinitionIndex = 1969;

class Pendant : public ::System::Object
{
public:
	::miHoYo::HYG::FaceDir id; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* trans; // 0x18
	::System::Nullable_1<::System::UInt32> itemID; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENDANT__CTOR_OFFSET))(this);
	}
};
