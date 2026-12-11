#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ListObjectsResponse; }
namespace Amazon::S3::Model { class S3Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7521B0)
#define AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD7521F0)
#define AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR___C__GET_COMMONPREFIXES_B__8_0_OFFSET UNITYSDK_OFFSET(0xD7522C0)
#define AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR___C__GET_S3OBJECTS_B__6_0_OFFSET UNITYSDK_OFFSET(0xD752200)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListObjectsPaginator___c_TypeDefinitionIndex = 53513;

	class ListObjectsPaginator___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ListObjectsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x4070, 2);
		}
		static ::System::Func_2<::Amazon::S3::Model::ListObjectsResponse*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::Amazon::S3::Model::ListObjectsResponse*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(ListObjectsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x4078, 2);
		}
		static ::System::Func_2<::Amazon::S3::Model::ListObjectsResponse*, ::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::S3Object*>*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::Amazon::S3::Model::ListObjectsResponse*, ::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::S3Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ListObjectsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x4080, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR___C__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::S3Object*>* _get_S3Objects_b__6_0(::Amazon::S3::Model::ListObjectsResponse* A9C7618D29BF4DC0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::S3Object*>*(*)(::PVOID, ::Amazon::S3::Model::ListObjectsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR___C__GET_S3OBJECTS_B__6_0_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* _get_CommonPrefixes_b__8_0(::Amazon::S3::Model::ListObjectsResponse* A9C7618D29BF4DC0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID, ::Amazon::S3::Model::ListObjectsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR___C__GET_COMMONPREFIXES_B__8_0_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
