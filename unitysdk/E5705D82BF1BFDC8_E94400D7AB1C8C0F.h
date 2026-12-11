#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Entities { class InteractiveFurnitureStateMachineConfig; }

#define E5705D82BF1BFDC8_E94400D7AB1C8C0F_F50F5E698B66CF44_OFFSET UNITYSDK_OFFSET(0xB383210)
#define E5705D82BF1BFDC8_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3831E0)
#define E5705D82BF1BFDC8_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB383200)

inline static constexpr unsigned int E5705D82BF1BFDC8_E94400D7AB1C8C0F_TypeDefinitionIndex = 7273;

class E5705D82BF1BFDC8_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::miHoYo::HYG::Entities::InteractiveFurnitureStateMachineConfig*, ::System::UInt32>** StaticGet_A7621A080153E75A()
	{
		return (::System::Func_2<::miHoYo::HYG::Entities::InteractiveFurnitureStateMachineConfig*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(E5705D82BF1BFDC8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC218, 2);
	}
	static ::E5705D82BF1BFDC8_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E5705D82BF1BFDC8_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E5705D82BF1BFDC8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC220, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E5705D82BF1BFDC8_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5705D82BF1BFDC8_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::UInt32 F50F5E698B66CF44(::miHoYo::HYG::Entities::InteractiveFurnitureStateMachineConfig* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Entities::InteractiveFurnitureStateMachineConfig*))((::PBYTE)hIl2Cpp + E5705D82BF1BFDC8_E94400D7AB1C8C0F_F50F5E698B66CF44_OFFSET))(this, A9FF222B598023D1);
	}
};
