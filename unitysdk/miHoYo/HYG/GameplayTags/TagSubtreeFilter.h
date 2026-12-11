#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_ADDEXCLUDE_OFFSET UNITYSDK_OFFSET(0xC8B9A50)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_CLEAREXCLUDES_OFFSET UNITYSDK_OFFSET(0xC8B93E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_GET_EXCLUDEDTAGIDS_OFFSET UNITYSDK_OFFSET(0xC8B9BE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC8B9530)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_GET_PARENTTAGID_OFFSET UNITYSDK_OFFSET(0xC8B9C20)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_GET_PARENTTAG_OFFSET UNITYSDK_OFFSET(0xC8B9C00)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8B9560)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_MATCHES_1_OFFSET UNITYSDK_OFFSET(0xC8B9870)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_MATCHES_OFFSET UNITYSDK_OFFSET(0xC8B97C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_REMOVEEXCLUDE_OFFSET UNITYSDK_OFFSET(0xC8B96B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_SETPARENT_OFFSET UNITYSDK_OFFSET(0xC8B9490)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_SET_PARENTTAGID_OFFSET UNITYSDK_OFFSET(0xC8B9BF0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_SET_PARENTTAG_OFFSET UNITYSDK_OFFSET(0xC8B9C10)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC8B9660)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int TagSubtreeFilter_TypeDefinitionIndex = 14699;

	class TagSubtreeFilter : public ::System::Object
	{
	public:
		::System::UInt32 _parentTagId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* _excludedTagIds; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER__CTOR_OFFSET))(this);
		}

		::System::Void ClearExcludes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_CLEAREXCLUDES_OFFSET))(this);
		}

		::System::Void SetParent(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_SETPARENT_OFFSET))(this, FB421A126CA35979);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_GET_ISVALID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RemoveExclude(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_REMOVEEXCLUDE_OFFSET))(this, FB421A126CA35979);
		}

		::System::Boolean Matches(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_MATCHES_OFFSET))(this, FB421A126CA35979);
		}

		::System::Boolean Matches_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_MATCHES_1_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void AddExclude(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_ADDEXCLUDE_OFFSET))(this, FB421A126CA35979);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_ExcludedTagIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_GET_EXCLUDEDTAGIDS_OFFSET))(this);
		}

		::System::Void set_ParentTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_SET_PARENTTAGID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_ParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_GET_PARENTTAG_OFFSET))(this);
		}

		::System::Void set_ParentTag(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_SET_PARENTTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ParentTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGSUBTREEFILTER_GET_PARENTTAGID_OFFSET))(this);
		}
	};
}
