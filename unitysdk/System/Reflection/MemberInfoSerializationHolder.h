#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/MemberTypes.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1426ACD0)
#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET UNITYSDK_OFFSET(0x1426AFA0)
#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_1_OFFSET UNITYSDK_OFFSET(0x1426C3B0)
#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_OFFSET UNITYSDK_OFFSET(0x1426C170)
#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1426AD90)

namespace System::Reflection
{
	inline static constexpr unsigned int MemberInfoSerializationHolder_TypeDefinitionIndex = 42544;

	class MemberInfoSerializationHolder : public ::System::Object
	{
	public:
		::System::RuntimeType* m_reflectedType; // 0x10
		::System::String* m_memberName; // 0x18
		::System::Runtime::Serialization::SerializationInfo* m_info; // 0x20
		::System::String* m_signature2; // 0x28
		::System::String* m_signature; // 0x30
		::System::Reflection::MemberTypes m_memberType; // 0x38

		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Object* GetRealObject(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void GetSerializationInfo(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::String* E72BDBB74FF9E4A2, ::System::RuntimeType* F748F123FDB46843, ::System::String* FA1E85B30E6631A7, ::System::String* A8F7E3B8F78F9D45, ::System::Reflection::MemberTypes F001312809ED3B48, ::Il2CppArray<::System::Type*>* A6C837D99403B648)
		{
			return ((::System::Void(*)(::System::Runtime::Serialization::SerializationInfo*, ::System::String*, ::System::RuntimeType*, ::System::String*, ::System::String*, ::System::Reflection::MemberTypes, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_OFFSET))(B3024CD6CFE45067, E72BDBB74FF9E4A2, F748F123FDB46843, FA1E85B30E6631A7, A8F7E3B8F78F9D45, F001312809ED3B48, A6C837D99403B648);
		}

		static ::System::Void GetSerializationInfo_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::String* E72BDBB74FF9E4A2, ::System::RuntimeType* F748F123FDB46843, ::System::String* FA1E85B30E6631A7, ::System::Reflection::MemberTypes F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Runtime::Serialization::SerializationInfo*, ::System::String*, ::System::RuntimeType*, ::System::String*, ::System::Reflection::MemberTypes))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_1_OFFSET))(B3024CD6CFE45067, E72BDBB74FF9E4A2, F748F123FDB46843, FA1E85B30E6631A7, F001312809ED3B48);
		}
	};
}
