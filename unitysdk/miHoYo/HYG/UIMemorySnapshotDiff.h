#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AssetBundleDiffEntry; }

#define MIHOYO_HYG_UIMEMORYSNAPSHOTDIFF__CTOR_OFFSET UNITYSDK_OFFSET(0xAC60D80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UIMemorySnapshotDiff_TypeDefinitionIndex = 4684;

	class UIMemorySnapshotDiff : public ::System::Object
	{
	public:
		::System::String* olderDesc; // 0x10
		::System::String* newerDesc; // 0x18
		::System::Int64 olderTimestamp; // 0x20
		::System::Int64 newerTimestamp; // 0x28
		::System::Int64 luaMemoryDelta; // 0x30
		::System::Int64 dynamicAtlasDelta; // 0x38
		::System::Int32 bundleCountDelta; // 0x40
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::AssetBundleDiffEntry*>* addedBundles; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::AssetBundleDiffEntry*>* removedBundles; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::AssetBundleDiffEntry*>* changedBundles; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIMEMORYSNAPSHOTDIFF__CTOR_OFFSET))(this);
		}
	};
}
