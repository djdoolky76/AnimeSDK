#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraType.h"

#define BB66613FD5FD0CD6__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6AB50)

inline static constexpr unsigned int BB66613FD5FD0CD6_TypeDefinitionIndex = 21567;

class BB66613FD5FD0CD6 : public ::System::Attribute
{
public:
	::Il2CppArray<::miHoYo::HYG::HYGCamera::HYGCameraType>* BA9429765F2C6404; // 0x10

	::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::HYGCamera::HYGCameraType>* BA9429765F2C6404)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::HYGCamera::HYGCameraType>*))((::PBYTE)hIl2Cpp + BB66613FD5FD0CD6__CTOR_OFFSET))(this, BA9429765F2C6404);
	}
};
