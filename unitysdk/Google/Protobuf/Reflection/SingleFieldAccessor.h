#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/Reflection/FieldAccessorBase.h"

namespace Google::Protobuf { class IMessage; }
namespace Google::Protobuf::Reflection { class FieldDescriptor; }
namespace System { class Object; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Reflection { class PropertyInfo; }

#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_CLEAR_OFFSET UNITYSDK_OFFSET(0x13C5E7F0)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_GETDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x13C5E820)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_HASVALUE_OFFSET UNITYSDK_OFFSET(0x13C5F2B0)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x13C5E960)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5E990)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int SingleFieldAccessor_TypeDefinitionIndex = 56069;

	class SingleFieldAccessor : public ::Google::Protobuf::Reflection::FieldAccessorBase
	{
	public:
		::System::Action_1<::Google::Protobuf::IMessage*>* clearDelegate; // 0x20
		::System::Action_2<::Google::Protobuf::IMessage*, ::System::Object*>* setValueDelegate; // 0x28
		::System::Func_2<::Google::Protobuf::IMessage*, ::System::Boolean>* hasDelegate; // 0x30

		::System::Void _ctor(::System::Type* E513B9D8AA9B046A, ::System::Reflection::PropertyInfo* E4A14B299BA7D990, ::Google::Protobuf::Reflection::FieldDescriptor* A92A0A9E01FA6BEC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Reflection::PropertyInfo*, ::Google::Protobuf::Reflection::FieldDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR__CTOR_OFFSET))(this, E513B9D8AA9B046A, E4A14B299BA7D990, A92A0A9E01FA6BEC);
		}

		::System::Void Clear(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_CLEAR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		static ::System::Object* GetDefaultValue(::Google::Protobuf::Reflection::FieldDescriptor* A92A0A9E01FA6BEC)
		{
			return ((::System::Object*(*)(::Google::Protobuf::Reflection::FieldDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_GETDEFAULTVALUE_OFFSET))(A92A0A9E01FA6BEC);
		}

		::System::Void SetValue(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_SETVALUE_OFFSET))(this, E4F2DCCA5EBA2BCF, E195662459BB85EA);
		}

		::System::Boolean HasValue(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_HASVALUE_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
