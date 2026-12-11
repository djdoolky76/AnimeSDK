#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AssetBundleMemoryInfo; }
namespace miHoYo::HYG { class DynamicAtlasMemoryInfo; }
namespace miHoYo::HYG { class LuaMemoryInfo; }

#define MIHOYO_HYG_UIMEMORYSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xB9ED990)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UIMemorySnapshot_TypeDefinitionIndex = 1123;

	class UIMemorySnapshot : public ::System::Object
	{
	public:
		::System::String* description; // 0x10
		::System::Int64 timestampMs; // 0x18
		::System::Int64 totalLuaMemoryBytes; // 0x20
		::System::Int64 totalDynamicAtlasBytes; // 0x28
		::System::Int32 totalBundleCount; // 0x30
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::LuaMemoryInfo* luaMemory; // 0x38
		::miHoYo::HYG::DynamicAtlasMemoryInfo* dynamicAtlasMemory; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::AssetBundleMemoryInfo*>* assetBundles; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIMEMORYSNAPSHOT__CTOR_OFFSET))(this);
		}
	};
}
