#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Entities { class InteractiveFurnitureConfig; }

#define F56F5F01647980C2_E94400D7AB1C8C0F_F50F5E698B66CF44_OFFSET UNITYSDK_OFFSET(0xB54DFD0)
#define F56F5F01647980C2_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB54DFA0)
#define F56F5F01647980C2_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB54DFC0)

inline static constexpr unsigned int F56F5F01647980C2_E94400D7AB1C8C0F_TypeDefinitionIndex = 7882;

class F56F5F01647980C2_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::F56F5F01647980C2_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F56F5F01647980C2_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F56F5F01647980C2_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC568, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::Entities::InteractiveFurnitureConfig*, ::System::UInt32>** StaticGet_A7621A080153E75A()
	{
		return (::System::Func_2<::miHoYo::HYG::Entities::InteractiveFurnitureConfig*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(F56F5F01647980C2_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC570, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F56F5F01647980C2_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F56F5F01647980C2_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::UInt32 F50F5E698B66CF44(::miHoYo::HYG::Entities::InteractiveFurnitureConfig* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Entities::InteractiveFurnitureConfig*))((::PBYTE)hIl2Cpp + F56F5F01647980C2_E94400D7AB1C8C0F_F50F5E698B66CF44_OFFSET))(this, A9FF222B598023D1);
	}
};
