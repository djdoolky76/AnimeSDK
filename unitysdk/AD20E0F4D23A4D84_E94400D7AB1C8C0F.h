#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Entities { class FurnitureStateMachineBPConfig; }

#define AD20E0F4D23A4D84_E94400D7AB1C8C0F_B6F1CFE5904E788A_OFFSET UNITYSDK_OFFSET(0xAC3A560)
#define AD20E0F4D23A4D84_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC3A510)
#define AD20E0F4D23A4D84_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xAC3A550)

inline static constexpr unsigned int AD20E0F4D23A4D84_E94400D7AB1C8C0F_TypeDefinitionIndex = 4595;

class AD20E0F4D23A4D84_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::miHoYo::HYG::Entities::FurnitureStateMachineBPConfig*, ::System::UInt32>** StaticGet_EC627F5E31C236D2()
	{
		return (::System::Func_2<::miHoYo::HYG::Entities::FurnitureStateMachineBPConfig*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AD20E0F4D23A4D84_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB188, 2);
	}
	static ::AD20E0F4D23A4D84_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AD20E0F4D23A4D84_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AD20E0F4D23A4D84_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB190, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AD20E0F4D23A4D84_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD20E0F4D23A4D84_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::UInt32 B6F1CFE5904E788A(::miHoYo::HYG::Entities::FurnitureStateMachineBPConfig* F060E33C3417F783)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Entities::FurnitureStateMachineBPConfig*))((::PBYTE)hIl2Cpp + AD20E0F4D23A4D84_E94400D7AB1C8C0F_B6F1CFE5904E788A_OFFSET))(this, F060E33C3417F783);
	}
};
