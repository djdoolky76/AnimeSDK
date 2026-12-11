#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace Google::Protobuf { class JsonParser; }
namespace Google::Protobuf { class JsonTokenizer; }
namespace Google::Protobuf::Reflection { class EnumDescriptor; }

#define GOOGLE_PROTOBUF_JSONPARSER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C99000)
#define GOOGLE_PROTOBUF_JSONPARSER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C99020)
#define GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x13C99030)
#define GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_1_OFFSET UNITYSDK_OFFSET(0x13C99060)
#define GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_2_OFFSET UNITYSDK_OFFSET(0x13C99100)
#define GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_3_OFFSET UNITYSDK_OFFSET(0x13C991A0)
#define GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_4_OFFSET UNITYSDK_OFFSET(0x13C991D0)
#define GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_5_OFFSET UNITYSDK_OFFSET(0x13C99290)
#define GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_6_OFFSET UNITYSDK_OFFSET(0x13C992C0)
#define GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_7_OFFSET UNITYSDK_OFFSET(0x13C992F0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonParser___c_TypeDefinitionIndex = 56177;

	class JsonParser___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JsonParser___c_TypeDefinitionIndex)->GetStaticField(0x22BB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __cctor_b__42_0(::Google::Protobuf::Reflection::EnumDescriptor* AFC9B62175B9DD63)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::Reflection::EnumDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_0_OFFSET))(this, AFC9B62175B9DD63);
		}

		::System::Void __cctor_b__42_1(::Google::Protobuf::JsonParser* F030FCE1F4085A69, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_1_OFFSET))(this, F030FCE1F4085A69, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		::System::Void __cctor_b__42_2(::Google::Protobuf::JsonParser* F030FCE1F4085A69, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_2_OFFSET))(this, F030FCE1F4085A69, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		::System::Void __cctor_b__42_3(::Google::Protobuf::JsonParser* F030FCE1F4085A69, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_3_OFFSET))(this, F030FCE1F4085A69, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		::System::Void __cctor_b__42_4(::Google::Protobuf::JsonParser* F030FCE1F4085A69, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_4_OFFSET))(this, F030FCE1F4085A69, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		::System::Void __cctor_b__42_5(::Google::Protobuf::JsonParser* F030FCE1F4085A69, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_5_OFFSET))(this, F030FCE1F4085A69, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		::System::Void __cctor_b__42_6(::Google::Protobuf::JsonParser* F030FCE1F4085A69, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_6_OFFSET))(this, F030FCE1F4085A69, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		::System::Void __cctor_b__42_7(::Google::Protobuf::JsonParser* F030FCE1F4085A69, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER___C___CCTOR_B__42_7_OFFSET))(this, F030FCE1F4085A69, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}
	};
}
