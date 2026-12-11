#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace Google::Protobuf::Reflection { class FieldDescriptor; }
namespace Google::Protobuf::Reflection { class OneofDescriptor; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }

#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_CLEAR_OFFSET UNITYSDK_OFFSET(0x13C5F5B0)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_FORREGULARONEOF_OFFSET UNITYSDK_OFFSET(0x13C9CE30)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_FORSYNTHETICONEOF_OFFSET UNITYSDK_OFFSET(0x13C9CD40)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_GETCASEFIELDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C5F420)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13CABF90)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13CABF70)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int OneofAccessor_TypeDefinitionIndex = 56244;

	class OneofAccessor : public ::System::Object
	{
	public:
		::System::Func_2<::Google::Protobuf::IMessage*, ::System::Int32>* caseDelegate; // 0x10
		::System::Action_1<::Google::Protobuf::IMessage*>* clearDelegate; // 0x18
		::Google::Protobuf::Reflection::OneofDescriptor* _Descriptor_k__BackingField; // 0x20

		::System::Void _ctor(::Google::Protobuf::Reflection::OneofDescriptor* A92A0A9E01FA6BEC, ::System::Func_2<::Google::Protobuf::IMessage*, ::System::Int32>* EABD4E6584446D6E, ::System::Action_1<::Google::Protobuf::IMessage*>* E23A0585EE22B08B)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Reflection::OneofDescriptor*, ::System::Func_2<::Google::Protobuf::IMessage*, ::System::Int32>*, ::System::Action_1<::Google::Protobuf::IMessage*>*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR__CTOR_OFFSET))(this, A92A0A9E01FA6BEC, EABD4E6584446D6E, E23A0585EE22B08B);
		}

		::Google::Protobuf::Reflection::FieldDescriptor* GetCaseFieldDescriptor(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::Google::Protobuf::Reflection::FieldDescriptor*(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_GETCASEFIELDDESCRIPTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void Clear(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_CLEAR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		static ::Google::Protobuf::Reflection::OneofAccessor* ForRegularOneof(::Google::Protobuf::Reflection::OneofDescriptor* A92A0A9E01FA6BEC, ::System::Reflection::PropertyInfo* EC2C07C0C3717839, ::System::Reflection::MethodInfo* F760E7ADE1534459)
		{
			return ((::Google::Protobuf::Reflection::OneofAccessor*(*)(::Google::Protobuf::Reflection::OneofDescriptor*, ::System::Reflection::PropertyInfo*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_FORREGULARONEOF_OFFSET))(A92A0A9E01FA6BEC, EC2C07C0C3717839, F760E7ADE1534459);
		}

		static ::Google::Protobuf::Reflection::OneofAccessor* ForSyntheticOneof(::Google::Protobuf::Reflection::OneofDescriptor* A92A0A9E01FA6BEC)
		{
			return ((::Google::Protobuf::Reflection::OneofAccessor*(*)(::Google::Protobuf::Reflection::OneofDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_FORSYNTHETICONEOF_OFFSET))(A92A0A9E01FA6BEC);
		}

		::Google::Protobuf::Reflection::OneofDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::OneofDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
