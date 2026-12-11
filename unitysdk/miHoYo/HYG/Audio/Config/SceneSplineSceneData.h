#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class SceneSpline; }

#define MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINESCENEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2582C0)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINESCENEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC2583C0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int SceneSplineSceneData_TypeDefinitionIndex = 12059;

	class SceneSplineSceneData : public ::System::Object
	{
	public:
		::System::UInt32 resourceId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::SceneSpline*>* splines; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINESCENEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINESCENEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
