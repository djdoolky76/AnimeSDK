#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class NoiseConfigData; }

#define A5F40274E5EE19BC_E94400D7AB1C8C0F_B08B3923EB0BE71E_OFFSET UNITYSDK_OFFSET(0xBA02420)
#define A5F40274E5EE19BC_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBA023D0)
#define A5F40274E5EE19BC_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBA02410)

inline static constexpr unsigned int A5F40274E5EE19BC_E94400D7AB1C8C0F_TypeDefinitionIndex = 1171;

class A5F40274E5EE19BC_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseConfigData*>*>** StaticGet_ABBE0C592547EE55()
	{
		return (::System::Func_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseConfigData*>*>**)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCD98, 2);
	}
	static ::A5F40274E5EE19BC_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A5F40274E5EE19BC_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCDA0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseConfigData*>* B08B3923EB0BE71E(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseConfigData*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_E94400D7AB1C8C0F_B08B3923EB0BE71E_OFFSET))(this, A2844BA7B3ADC246);
	}
};
