#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Performance { class DialogStringEffectCfg; }

#define MIHOYO_HYG_DIARYSTRINGEFFECTPAIR_GET_DESC_OFFSET UNITYSDK_OFFSET(0xADBB8B0)
#define MIHOYO_HYG_DIARYSTRINGEFFECTPAIR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADBB900)
#define MIHOYO_HYG_DIARYSTRINGEFFECTPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0xADBB8A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DiaryStringEffectPair_TypeDefinitionIndex = 5214;

	class DiaryStringEffectPair : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::miHoYo::HYG::Performance::DialogStringEffectCfg* value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIARYSTRINGEFFECTPAIR__CTOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIARYSTRINGEFFECTPAIR_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIARYSTRINGEFFECTPAIR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
