#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B0CAE9219B591D14_AE56D6878B330F0E_OFFSET UNITYSDK_OFFSET(0xA718CC0)
#define B0CAE9219B591D14_B794903E23C7D37A_OFFSET UNITYSDK_OFFSET(0xA718AA0)
#define B0CAE9219B591D14_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0xA7186B0)
#define B0CAE9219B591D14_E68A84AFB5184329_OFFSET UNITYSDK_OFFSET(0xA718EE0)
#define B0CAE9219B591D14_FCA390D0C30AA4EC_OFFSET UNITYSDK_OFFSET(0xA718450)
#define B0CAE9219B591D14__CCTOR_OFFSET UNITYSDK_OFFSET(0xA718A20)

inline static constexpr unsigned int B0CAE9219B591D14_TypeDefinitionIndex = 25861;

class B0CAE9219B591D14 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_A6C3AA91A83AFF66()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(B0CAE9219B591D14_TypeDefinitionIndex)->GetStaticField(0xA7D0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_F085D68FB8E055B6()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(B0CAE9219B591D14_TypeDefinitionIndex)->GetStaticField(0xA7D8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B0CAE9219B591D14__CCTOR_OFFSET))();
	}

	static ::System::Object* FCA390D0C30AA4EC(::System::Int32 A766843D968F3F74)
	{
		return ((::System::Object*(*)(::System::Int32))((::PBYTE)hIl2Cpp + B0CAE9219B591D14_FCA390D0C30AA4EC_OFFSET))(A766843D968F3F74);
	}

	static ::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B0CAE9219B591D14_E02CCE0EDC69518B_OFFSET))();
	}

	static ::System::Void B794903E23C7D37A(::System::Object* E59ACB20668AB767)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + B0CAE9219B591D14_B794903E23C7D37A_OFFSET))(E59ACB20668AB767);
	}

	static ::System::Void AE56D6878B330F0E(::System::Object* E59ACB20668AB767)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + B0CAE9219B591D14_AE56D6878B330F0E_OFFSET))(E59ACB20668AB767);
	}

	static ::System::Object* E68A84AFB5184329(::System::Int32 A766843D968F3F74)
	{
		return ((::System::Object*(*)(::System::Int32))((::PBYTE)hIl2Cpp + B0CAE9219B591D14_E68A84AFB5184329_OFFSET))(A766843D968F3F74);
	}
};
