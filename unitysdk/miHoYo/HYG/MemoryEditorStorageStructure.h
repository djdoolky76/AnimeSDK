#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MemoryInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_MEMORYEDITORSTORAGESTRUCTURE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E156D0)
#define MIHOYO_HYG_MEMORYEDITORSTORAGESTRUCTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E156C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryEditorStorageStructure_TypeDefinitionIndex = 21415;

	class MemoryEditorStorageStructure : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* memoryTypeCategoryMap; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* storageMemoryTypeList; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>* storageMemoryTypeOffsetMap; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>* storageMemoryTypePrefixMap; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>* storageNameKeyMap; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::MemoryInfo>* memoryInfos; // 0x38
		::System::Collections::Generic::List_1<::System::String*>* modifiableKeys; // 0x40
		::System::Collections::Generic::List_1<::System::String*>* viewableKeys; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYEDITORSTORAGESTRUCTURE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYEDITORSTORAGESTRUCTURE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
