#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FF4A6C0B12563254_FailReason.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class A92D4804CCEB8479;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define A3C2CEB592B89E5A_E94400D7AB1C8C0F_A3455F86B6A29F19_OFFSET UNITYSDK_OFFSET(0x9CBB590)
#define A3C2CEB592B89E5A_E94400D7AB1C8C0F_B38965B9797A4BCC_OFFSET UNITYSDK_OFFSET(0x9CBB5B0)
#define A3C2CEB592B89E5A_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9CBB540)
#define A3C2CEB592B89E5A_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9CBB580)

inline static constexpr unsigned int A3C2CEB592B89E5A_E94400D7AB1C8C0F_TypeDefinitionIndex = 22742;

class A3C2CEB592B89E5A_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::A3C2CEB592B89E5A_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A3C2CEB592B89E5A_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A3C2CEB592B89E5A_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9160, 2);
	}
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::A92D4804CCEB8479*>>** StaticGet_E154EACF40533E71()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::A92D4804CCEB8479*>>**)Il2CppClass::FromTypeDefinitionIndex(A3C2CEB592B89E5A_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9168, 2);
	}
	static ::System::Action_1<::System::Object*>** StaticGet_E66AF3629B50F03E()
	{
		return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(A3C2CEB592B89E5A_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9170, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A3C2CEB592B89E5A_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3C2CEB592B89E5A_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 A3455F86B6A29F19(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::A92D4804CCEB8479*> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::A92D4804CCEB8479*> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::A92D4804CCEB8479*>, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::A92D4804CCEB8479*>))((::PBYTE)hIl2Cpp + A3C2CEB592B89E5A_E94400D7AB1C8C0F_A3455F86B6A29F19_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Void B38965B9797A4BCC(::FF4A6C0B12563254_FailReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::FF4A6C0B12563254_FailReason))((::PBYTE)hIl2Cpp + A3C2CEB592B89E5A_E94400D7AB1C8C0F_B38965B9797A4BCC_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
