#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define ADC13602E48E5B4F_E94400D7AB1C8C0F_E1D609C395818EF1_OFFSET UNITYSDK_OFFSET(0xBD26CE0)
#define ADC13602E48E5B4F_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBD26C90)
#define ADC13602E48E5B4F_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBD26CD0)

inline static constexpr unsigned int ADC13602E48E5B4F_E94400D7AB1C8C0F_TypeDefinitionIndex = 10557;

class ADC13602E48E5B4F_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::ADC13602E48E5B4F_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::ADC13602E48E5B4F_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ADC13602E48E5B4F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD148, 2);
	}
	static ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>** StaticGet_B22F50D938D5ECD3()
	{
		return (::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ADC13602E48E5B4F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD150, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADC13602E48E5B4F_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC13602E48E5B4F_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void E1D609C395818EF1(::System::Boolean B43ACA30C7AD4716, ::System::UInt64 FACD45542242DFC4, ::System::UInt64 F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + ADC13602E48E5B4F_E94400D7AB1C8C0F_E1D609C395818EF1_OFFSET))(this, B43ACA30C7AD4716, FACD45542242DFC4, F57FC2D4DBE7DE61);
	}
};
