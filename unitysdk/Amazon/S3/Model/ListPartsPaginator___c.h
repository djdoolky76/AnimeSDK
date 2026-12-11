#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ListPartsResponse; }
namespace Amazon::S3::Model { class PartDetail; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD708A10)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD708A50)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR___C__GET_PARTS_B__6_0_OFFSET UNITYSDK_OFFSET(0xD708A60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListPartsPaginator___c_TypeDefinitionIndex = 53328;

	class ListPartsPaginator___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::Amazon::S3::Model::ListPartsResponse*, ::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::PartDetail*>*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::Amazon::S3::Model::ListPartsResponse*, ::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::PartDetail*>*>**)Il2CppClass::FromTypeDefinitionIndex(ListPartsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x4088, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ListPartsPaginator___c_TypeDefinitionIndex)->GetStaticField(0x4090, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR___C__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::PartDetail*>* _get_Parts_b__6_0(::Amazon::S3::Model::ListPartsResponse* A9C7618D29BF4DC0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::S3::Model::PartDetail*>*(*)(::PVOID, ::Amazon::S3::Model::ListPartsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR___C__GET_PARTS_B__6_0_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
