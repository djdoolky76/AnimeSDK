#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define BF1CED7C6B92C57B_A2B973AD1704E21D_OFFSET UNITYSDK_OFFSET(0xA8908F0)
#define BF1CED7C6B92C57B_E57AC295FD6886D0_OFFSET UNITYSDK_OFFSET(0xA890A70)
#define BF1CED7C6B92C57B_F43544B54FA03E28_OFFSET UNITYSDK_OFFSET(0xA890A10)
#define BF1CED7C6B92C57B__CTOR_OFFSET UNITYSDK_OFFSET(0xA890A20)

inline static constexpr unsigned int BF1CED7C6B92C57B_TypeDefinitionIndex = 3385;

class BF1CED7C6B92C57B : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* ED19B90EA56E4854; // 0x10
	::System::String* E72BDBB74FF9E4A2; // 0x18
	::System::Boolean AD1261EC3F3F7200; // 0x20
	::System::Byte _padding0[0x3];
	::System::Single A102715225B16F55; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CED7C6B92C57B__CTOR_OFFSET))(this);
	}

	::System::Void A2B973AD1704E21D(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + BF1CED7C6B92C57B_A2B973AD1704E21D_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* F43544B54FA03E28()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CED7C6B92C57B_F43544B54FA03E28_OFFSET))(this);
	}

	::System::Void E57AC295FD6886D0(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + BF1CED7C6B92C57B_E57AC295FD6886D0_OFFSET))(this, BB578268137759BE);
	}
};
