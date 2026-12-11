#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/ExternalException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_COMPONENTMODEL_DESIGN_CHECKOUTEXCEPTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A7BDA0)
#define SYSTEM_COMPONENTMODEL_DESIGN_CHECKOUTEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A7BD20)
#define SYSTEM_COMPONENTMODEL_DESIGN_CHECKOUTEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A7BE30)
#define SYSTEM_COMPONENTMODEL_DESIGN_CHECKOUTEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7BCD0)

namespace System::ComponentModel::Design
{
	inline static constexpr unsigned int CheckoutException_TypeDefinitionIndex = 50240;

	class CheckoutException : public ::System::Runtime::InteropServices::ExternalException
	{
	public:
		static ::System::ComponentModel::Design::CheckoutException** StaticGet_Canceled()
		{
			return (::System::ComponentModel::Design::CheckoutException**)Il2CppClass::FromTypeDefinitionIndex(CheckoutException_TypeDefinitionIndex)->GetStaticField(0x26F90, 2);
		}

		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_CHECKOUTEXCEPTION__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_CHECKOUTEXCEPTION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_CHECKOUTEXCEPTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Int32 A24737F408AC5048)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_CHECKOUTEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, A24737F408AC5048);
		}
	};
}
