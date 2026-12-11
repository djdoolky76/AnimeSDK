#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"

class A87DEF52BBAF3C9F;
namespace System { class String; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define B42CBE21B951A7A0_A2B973AD1704E21D_OFFSET UNITYSDK_OFFSET(0xB7CD0D0)
#define B42CBE21B951A7A0_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB7CD5B0)
#define B42CBE21B951A7A0_E57AC295FD6886D0_OFFSET UNITYSDK_OFFSET(0xB7CDB70)
#define B42CBE21B951A7A0_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB7CDB80)
#define B42CBE21B951A7A0__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CCF50)

inline static constexpr unsigned int B42CBE21B951A7A0_TypeDefinitionIndex = 8895;

class B42CBE21B951A7A0 : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
{
public:
	::Il2CppArray<::A87DEF52BBAF3C9F*>* AD57EFB46A65C75F; // 0x10
	::System::Single A5397B0FEAB2CBC6; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B42CBE21B951A7A0__CTOR_OFFSET))(this);
	}

	::System::Void A2B973AD1704E21D(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + B42CBE21B951A7A0_A2B973AD1704E21D_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B42CBE21B951A7A0_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::Void E57AC295FD6886D0(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + B42CBE21B951A7A0_E57AC295FD6886D0_OFFSET))(this, BB578268137759BE);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B42CBE21B951A7A0_F50FA0F78711FA2F_OFFSET))(this);
	}
};
