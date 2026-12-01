#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskResourcePaths.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace System { class String; }
namespace System { class Type; }

#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x9E76C0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO_GET_PATHCOUNT_OFFSET UNITYSDK_OFFSET(0x9E76B0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO_GET_PATH_OFFSET UNITYSDK_OFFSET(0x9E76F0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E7770)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9E7650)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO___BASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E77C0)

namespace Foundation::AssetLoadTask
{
	inline static constexpr unsigned int AssetLoadTaskResourceLoadInfo_TypeDefinitionIndex = 7856;

	struct alignas(8) AssetLoadTaskResourceLoadInfo
	{
		::System::Int32 RunId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* RunName; // 0x18
		::System::Int32 OperationId; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* OperationName; // 0x28
		::Foundation::AssetLoadTask::AssetLoadTaskResourcePaths Paths; // 0x30
		::System::Type* AssetType; // 0x48
		::System::Double ElapsedMilliseconds; // 0x50

		::System::Void _ctor(::System::Int32 runId, ::System::String* runName, ::System::Int32 operationId, ::System::String* operationName, ::Foundation::AssetLoadTask::AssetLoadTaskResourcePaths paths, ::System::Type* assetType, ::System::Double elapsedMilliseconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Int32, ::System::String*, ::Foundation::AssetLoadTask::AssetLoadTaskResourcePaths, ::System::Type*, ::System::Double))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO__CTOR_OFFSET))(this, runId, runName, operationId, operationName, paths, assetType, elapsedMilliseconds);
		}

		::System::Int32 get_PathCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO_GET_PATHCOUNT_OFFSET))(this);
		}

		::Foundation::AssetPath get_Item(::System::Int32 index)
		{
			return ((::Foundation::AssetPath(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO_GET_ITEM_OFFSET))(this, index);
		}

		::Foundation::AssetPath get_Path()
		{
			return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO_GET_PATH_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO_TOSTRING_OFFSET))(this);
		}

		::System::String* __base_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKRESOURCELOADINFO___BASE_TOSTRING_OFFSET))(this);
		}
	};
}
