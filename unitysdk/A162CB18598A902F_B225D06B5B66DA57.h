#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/miHoYo/HYG/VfxBindResult.h"

class A162CB18598A902F;
namespace System { template <typename T1, typename T2> class Action_2; }

#define A162CB18598A902F_B225D06B5B66DA57_A17449BFFD18A83A_OFFSET UNITYSDK_OFFSET(0xB6B2320)
#define A162CB18598A902F_B225D06B5B66DA57__CTOR_OFFSET UNITYSDK_OFFSET(0xB6AEA80)

inline static constexpr unsigned int A162CB18598A902F_B225D06B5B66DA57_TypeDefinitionIndex = 8370;

class A162CB18598A902F_B225D06B5B66DA57 : public ::System::Object
{
public:
	::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* B3D271288425E9AB; // 0x10
	::A162CB18598A902F* BC616BB28EA26010; // 0x18
	::miHoYo::HYG::VFXHandle F94FF8C7F4C69273; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A162CB18598A902F_B225D06B5B66DA57__CTOR_OFFSET))(this);
	}

	::System::Void A17449BFFD18A83A(::miHoYo::HYG::VFXHandle F221E7A806510695, ::miHoYo::HYG::VfxBindResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult))((::PBYTE)hIl2Cpp + A162CB18598A902F_B225D06B5B66DA57_A17449BFFD18A83A_OFFSET))(this, F221E7A806510695, EA4F97DD668BF1E6);
	}
};
