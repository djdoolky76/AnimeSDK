#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ListBucketsResponse; }
namespace Amazon::S3::Model { class S3Bucket; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6BEBE0)
#define AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BEC20)
#define AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR___C__GET_BUCKETS_B__6_0_OFFSET UNITYSDK_OFFSET(0xD6BEC30)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListBucketsPaginator___c_TypeDefinitionIndex = 53135;

	class ListBucketsPaginator___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ListBucketsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x3338, 2);
		}
		static ::System::Func_2<::Amazon::S3::Model::ListBucketsResponse*, ::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::S3Bucket*>*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::Amazon::S3::Model::ListBucketsResponse*, ::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::S3Bucket*>*>**)Il2CppClass::FromTypeDefinitionIndex(ListBucketsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x3340, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR___C__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::S3Bucket*>* _get_Buckets_b__6_0(::Amazon::S3::Model::ListBucketsResponse* A9C7618D29BF4DC0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::S3Bucket*>*(*)(::PVOID, ::Amazon::S3::Model::ListBucketsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR___C__GET_BUCKETS_B__6_0_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
