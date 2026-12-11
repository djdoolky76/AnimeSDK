#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Utilities/StructMultiKey_2.h"
#include "unitysdk/System/Runtime/Serialization/SerializationBinder.h"

namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class ThreadSafeStore_2; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class Assembly; }

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_BINDTONAME_OFFSET UNITYSDK_OFFSET(0x14408730)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_BINDTOTYPE_OFFSET UNITYSDK_OFFSET(0x14408840)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_GETGENERICTYPEFROMTYPENAME_OFFSET UNITYSDK_OFFSET(0x14408250)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_GETTYPEBYNAME_OFFSET UNITYSDK_OFFSET(0x14408670)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_GETTYPEFROMTYPENAMEKEY_OFFSET UNITYSDK_OFFSET(0x14407C00)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x144087A0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0x144086A0)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int DefaultSerializationBinder_TypeDefinitionIndex = 55399;

	class DefaultSerializationBinder : public ::System::Runtime::Serialization::SerializationBinder
	{
	public:
		static ::Newtonsoft::Json::Serialization::DefaultSerializationBinder** StaticGet_Instance()
		{
			return (::Newtonsoft::Json::Serialization::DefaultSerializationBinder**)Il2CppClass::FromTypeDefinitionIndex(DefaultSerializationBinder_TypeDefinitionIndex)->GetStaticField(0x24BA8, 2);
		}
		::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::String*, ::System::String*>, ::System::Type*>* _typeCache; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER__CCTOR_OFFSET))();
		}

		::System::Type* GetTypeFromTypeNameKey(::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::String*, ::System::String*> B6E71CCE53CC183B)
		{
			return ((::System::Type*(*)(::PVOID, ::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_GETTYPEFROMTYPENAMEKEY_OFFSET))(this, B6E71CCE53CC183B);
		}

		::System::Type* GetGenericTypeFromTypeName(::System::String* F4332CE61B24CE2F, ::System::Reflection::Assembly* B68735C6C5FAEDAA)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_GETGENERICTYPEFROMTYPENAME_OFFSET))(this, F4332CE61B24CE2F, B68735C6C5FAEDAA);
		}

		::System::Type* GetTypeByName(::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::String*, ::System::String*> B6E71CCE53CC183B)
		{
			return ((::System::Type*(*)(::PVOID, ::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_GETTYPEBYNAME_OFFSET))(this, B6E71CCE53CC183B);
		}

		::System::Void BindToName(::System::Type* EA551702BF5D19D0, ::System::String*& FD2864F224645FB8, ::System::String*& F4332CE61B24CE2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_BINDTONAME_OFFSET))(this, EA551702BF5D19D0, FD2864F224645FB8, F4332CE61B24CE2F);
		}

		::System::Type* BindToType(::System::String* FD2864F224645FB8, ::System::String* F4332CE61B24CE2F)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_BINDTOTYPE_OFFSET))(this, FD2864F224645FB8, F4332CE61B24CE2F);
		}
	};
}
