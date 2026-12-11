#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define CREATUREDISPLAYANIMCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xA662160)
#define CREATUREDISPLAYANIMCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA662220)
#define CREATUREDISPLAYANIMCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA662200)
#define CREATUREDISPLAYANIMCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA662050)
#define CREATUREDISPLAYANIMCFG_TRYGETCFGBYATLSKELETONTAG_OFFSET UNITYSDK_OFFSET(0xA662290)
#define CREATUREDISPLAYANIMCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA662120)

inline static constexpr unsigned int CreatureDisplayAnimCfg_TypeDefinitionIndex = 25497;

class CreatureDisplayAnimCfg : public ::System::Object
{
public:
	::miHoYo::HYG::GameplayTags::GameplayTag atlStateTag; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag atlSkeletonTag; // 0x14
	::miHoYo::HYG::GameplayTags::GameplayTag codexAtlStateTag; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREDISPLAYANIMCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CREATUREDISPLAYANIMCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREDISPLAYANIMCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREDISPLAYANIMCFG_GET_KEY_OFFSET))(this);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREDISPLAYANIMCFG_GET_DESC_OFFSET))(this);
	}

	static ::System::Boolean TryGetCfgByATLSkeletonTag(::miHoYo::HYG::GameplayTags::GameplayTag A4976DFCF4542F84, ::CreatureDisplayAnimCfg*& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::CreatureDisplayAnimCfg*&))((::PBYTE)hIl2Cpp + CREATUREDISPLAYANIMCFG_TRYGETCFGBYATLSKELETONTAG_OFFSET))(A4976DFCF4542F84, EA4F97DD668BF1E6);
	}
};
