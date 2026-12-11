#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace Google::Protobuf::Reflection { class OneofDescriptor; }

#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13CABF80)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR___C__DISPLAYCLASS4_0__FORSYNTHETICONEOF_B__0_OFFSET UNITYSDK_OFFSET(0x13CABFA0)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR___C__DISPLAYCLASS4_0__FORSYNTHETICONEOF_B__1_OFFSET UNITYSDK_OFFSET(0x13CAC1B0)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int OneofAccessor___c__DisplayClass4_0_TypeDefinitionIndex = 56243;

	class OneofAccessor___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::Google::Protobuf::Reflection::OneofDescriptor* descriptor; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _ForSyntheticOneof_b__0(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Int32(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR___C__DISPLAYCLASS4_0__FORSYNTHETICONEOF_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ForSyntheticOneof_b__1(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR___C__DISPLAYCLASS4_0__FORSYNTHETICONEOF_B__1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
