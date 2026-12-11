#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AccountIdEndpointMode.h"
#include "unitysdk/Amazon/Runtime/EC2MetadataServiceEndpointMode.h"
#include "unitysdk/Amazon/Runtime/RequestChecksumCalculation.h"
#include "unitysdk/Amazon/Runtime/RequestRetryMode.h"
#include "unitysdk/Amazon/Runtime/ResponseChecksumValidation.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class InternalConfiguration; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD603B30)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD603B70)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_0_OFFSET UNITYSDK_OFFSET(0xD603B80)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_10_OFFSET UNITYSDK_OFFSET(0xD603CC0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_11_OFFSET UNITYSDK_OFFSET(0xD603CE0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_12_OFFSET UNITYSDK_OFFSET(0xD603D00)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_13_OFFSET UNITYSDK_OFFSET(0xD603D20)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_14_OFFSET UNITYSDK_OFFSET(0xD603D40)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_15_OFFSET UNITYSDK_OFFSET(0xD603D60)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_1_OFFSET UNITYSDK_OFFSET(0xD603BA0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_2_OFFSET UNITYSDK_OFFSET(0xD603BC0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_3_OFFSET UNITYSDK_OFFSET(0xD603BE0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_4_OFFSET UNITYSDK_OFFSET(0xD603C00)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_5_OFFSET UNITYSDK_OFFSET(0xD603C20)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_6_OFFSET UNITYSDK_OFFSET(0xD603C40)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_7_OFFSET UNITYSDK_OFFSET(0xD603C60)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_8_OFFSET UNITYSDK_OFFSET(0xD603C80)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_9_OFFSET UNITYSDK_OFFSET(0xD603CA0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int FallbackInternalConfigurationFactory___c_TypeDefinitionIndex = 41346;

	class FallbackInternalConfigurationFactory___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode>>** StaticGet___9__4_5()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2BB8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2BC0, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>** StaticGet___9__4_6()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2BC8, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>** StaticGet___9__4_9()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2BD0, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>** StaticGet___9__4_1()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2BD8, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>** StaticGet___9__4_10()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2BE0, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::String*>** StaticGet___9__4_4()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2BE8, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>** StaticGet___9__4_8()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2BF0, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode>>** StaticGet___9__4_13()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2BF8, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation>>** StaticGet___9__4_14()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2C00, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation>>** StaticGet___9__4_15()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2C08, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Int64>>** StaticGet___9__4_11()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Int64>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2C10, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::RequestRetryMode>>** StaticGet___9__4_2()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::Amazon::Runtime::RequestRetryMode>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2C18, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::String*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2C20, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Int32>>** StaticGet___9__4_3()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2C28, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::String*>** StaticGet___9__4_12()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2C30, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>** StaticGet___9__4_7()
		{
			return (::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::Nullable_1<::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory___c_TypeDefinitionIndex)->GetStaticField(0x2C38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__CTOR_OFFSET))(this);
		}

		::System::String* _Reset_b__4_0(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_0_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::System::Boolean> _Reset_b__4_1(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_1_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::Amazon::Runtime::RequestRetryMode> _Reset_b__4_2(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::Amazon::Runtime::RequestRetryMode>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_2_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::System::Int32> _Reset_b__4_3(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_3_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::String* _Reset_b__4_4(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_4_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode> _Reset_b__4_5(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_5_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::System::Boolean> _Reset_b__4_6(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_6_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::System::Boolean> _Reset_b__4_7(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_7_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::System::Boolean> _Reset_b__4_8(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_8_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::System::Boolean> _Reset_b__4_9(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_9_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::System::Boolean> _Reset_b__4_10(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_10_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::System::Int64> _Reset_b__4_11(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::System::Int64>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_11_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::String* _Reset_b__4_12(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_12_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode> _Reset_b__4_13(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_13_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation> _Reset_b__4_14(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_14_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation> _Reset_b__4_15(::Amazon::Runtime::Internal::InternalConfiguration* A9CF98C4ADA39894)
		{
			return ((::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation>(*)(::PVOID, ::Amazon::Runtime::Internal::InternalConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__RESET_B__4_15_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
