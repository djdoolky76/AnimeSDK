#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x9F3780)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_GET_ISBATCH_OFFSET UNITYSDK_OFFSET(0x9F3770)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x9F3790)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x20AA8170)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x20AA8100)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9F37B0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x4684E0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS__CTOR_OFFSET UNITYSDK_OFFSET(0x879DB0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS___BASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9F37C0)

namespace Foundation::AssetLoadTask
{
	inline static constexpr unsigned int AssetLoadTaskResourcePaths_TypeDefinitionIndex = 8096;

	struct alignas(8) AssetLoadTaskResourcePaths
	{
		::Foundation::AssetPath _single; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::Foundation::AssetPath>* _batch; // 0x20

		::System::Void _ctor(::Foundation::AssetPath single)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS__CTOR_OFFSET))(this, single);
		}

		::System::Void _ctor_1(::System::Collections::Generic::IReadOnlyList_1<::Foundation::AssetPath>* batch)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS__CTOR_1_OFFSET))(this, batch);
		}

		/*
		static ::Foundation::AssetLoadTask::AssetLoadTaskResourcePaths op_Implicit(::Foundation::AssetPath single)
		{
			return ((::Foundation::AssetLoadTask::AssetLoadTaskResourcePaths(*)(::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_OP_IMPLICIT_OFFSET))(single);
		}
		*/

		/*
		static ::Foundation::AssetLoadTask::AssetLoadTaskResourcePaths op_Implicit_1(::System::Collections::Generic::List_1<::Foundation::AssetPath>* batch)
		{
			return ((::Foundation::AssetLoadTask::AssetLoadTaskResourcePaths(*)(::System::Collections::Generic::List_1<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_OP_IMPLICIT_1_OFFSET))(batch);
		}
		*/

		::System::Boolean get_IsBatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_GET_ISBATCH_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_GET_COUNT_OFFSET))(this);
		}

		::Foundation::AssetPath get_Item(::System::Int32 index)
		{
			return ((::Foundation::AssetPath(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_GET_ITEM_OFFSET))(this, index);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS_TOSTRING_OFFSET))(this);
		}

		::System::String* __base_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCEPATHS___BASE_TOSTRING_OFFSET))(this);
		}
	};
}
