#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ListMultipartUploadsResponse; }
namespace Amazon::S3::Model { class MultipartUpload; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD71A0A0)
#define AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD71A0E0)
#define AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR___C__GET_COMMONPREFIXES_B__8_0_OFFSET UNITYSDK_OFFSET(0xD71A1B0)
#define AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR___C__GET_UPLOADS_B__6_0_OFFSET UNITYSDK_OFFSET(0xD71A0F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListMultipartUploadsPaginator___c_TypeDefinitionIndex = 53381;

	class ListMultipartUploadsPaginator___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::Amazon::S3::Model::ListMultipartUploadsResponse*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::Amazon::S3::Model::ListMultipartUploadsResponse*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(ListMultipartUploadsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x4058, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ListMultipartUploadsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x4060, 2);
		}
		static ::System::Func_2<::Amazon::S3::Model::ListMultipartUploadsResponse*, ::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::MultipartUpload*>*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::Amazon::S3::Model::ListMultipartUploadsResponse*, ::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::MultipartUpload*>*>**)Il2CppClass::FromTypeDefinitionIndex(ListMultipartUploadsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x4068, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR___C__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::MultipartUpload*>* _get_Uploads_b__6_0(::Amazon::S3::Model::ListMultipartUploadsResponse* A9C7618D29BF4DC0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::MultipartUpload*>*(*)(::PVOID, ::Amazon::S3::Model::ListMultipartUploadsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR___C__GET_UPLOADS_B__6_0_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* _get_CommonPrefixes_b__8_0(::Amazon::S3::Model::ListMultipartUploadsResponse* A9C7618D29BF4DC0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID, ::Amazon::S3::Model::ListMultipartUploadsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR___C__GET_COMMONPREFIXES_B__8_0_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
