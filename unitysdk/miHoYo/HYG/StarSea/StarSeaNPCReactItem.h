#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::StarSea { class StarSeaNPCReactRule; }

#define MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC1F03A0)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_GET_EVENTTAG_OFFSET UNITYSDK_OFFSET(0xC1F0390)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC1F0470)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_GET_RULES_OFFSET UNITYSDK_OFFSET(0xC1F0460)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1F0260)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F03B0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaNPCReactItem_TypeDefinitionIndex = 11923;

	class StarSeaNPCReactItem : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag _eventTag; // 0x10
		::System::Int32 _priority; // 0x14
		::System::Collections::Generic::List_1<::miHoYo::HYG::StarSea::StarSeaNPCReactRule*>* _rules; // 0x18
		::System::String* _desc; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_EventTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_GET_EVENTTAG_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_GET_DESC_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::StarSea::StarSeaNPCReactRule*>* get_Rules()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::StarSea::StarSeaNPCReactRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_GET_RULES_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTITEM_GET_PRIORITY_OFFSET))(this);
		}
	};
}
