#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class TagSubtreeFilter; }

#define MIHOYO_HYG_ENTITYTAGWHITELIST_CHECKTAGISALLOW_OFFSET UNITYSDK_OFFSET(0x893E950)
#define MIHOYO_HYG_ENTITYTAGWHITELIST_GET_HASANYFILTER_OFFSET UNITYSDK_OFFSET(0x893EAE0)
#define MIHOYO_HYG_ENTITYTAGWHITELIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x893EA00)
#define MIHOYO_HYG_ENTITYTAGWHITELIST__CTOR_OFFSET UNITYSDK_OFFSET(0x893EB00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityTagWhiteList_TypeDefinitionIndex = 19800;

	class EntityTagWhiteList : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::TagSubtreeFilter*>* _filters; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYTAGWHITELIST__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckTagIsAllow(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYTAGWHITELIST_CHECKTAGISALLOW_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYTAGWHITELIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_HasAnyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYTAGWHITELIST_GET_HASANYFILTER_OFFSET))(this);
		}
	};
}
