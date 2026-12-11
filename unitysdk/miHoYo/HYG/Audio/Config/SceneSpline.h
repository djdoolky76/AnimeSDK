#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINE_COLLECTSAMPLEDPOSITIONS_OFFSET UNITYSDK_OFFSET(0xBA0F540)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINE_ENSUREID_OFFSET UNITYSDK_OFFSET(0xBA0F3F0)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA0F6D0)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0F650)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int SceneSpline_TypeDefinitionIndex = 9644;

	class SceneSpline : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::String* tag; // 0x18
		::System::String* name; // 0x20
		::System::Int32 sampleCount; // 0x28
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* controlPoints; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINE__CTOR_OFFSET))(this);
		}

		::System::Void EnsureId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINE_ENSUREID_OFFSET))(this);
		}

		::System::Void CollectSampledPositions(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINE_COLLECTSAMPLEDPOSITIONS_OFFSET))(this, E85F03E480533AF4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENESPLINE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
