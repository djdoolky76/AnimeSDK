#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_STAGINGDUMMYSCENECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB2C9970)
#define MIHOYO_HYG_STAGINGDUMMYSCENECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2C9A10)
#define MIHOYO_HYG_STAGINGDUMMYSCENECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB2C9B30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StagingDummySceneCfg_TypeDefinitionIndex = 6970;

	class StagingDummySceneCfg : public ::System::Object
	{
	public:
		::System::String* appendEntityDataPath; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* lucaHeartIds; // 0x18
		::System::UInt32 id; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAGINGDUMMYSCENECFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAGINGDUMMYSCENECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAGINGDUMMYSCENECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
