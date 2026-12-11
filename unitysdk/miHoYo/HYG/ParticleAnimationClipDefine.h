#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class AnimationClip; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_PARTICLEANIMATIONCLIPDEFINE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB294A50)
#define MIHOYO_HYG_PARTICLEANIMATIONCLIPDEFINE__CTOR_OFFSET UNITYSDK_OFFSET(0xB294A30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleAnimationClipDefine_TypeDefinitionIndex = 6910;

	class ParticleAnimationClipDefine : public ::System::Object
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::AnimationClip*>* asset; // 0x10
		::System::Int32 blockIndex; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEANIMATIONCLIPDEFINE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEANIMATIONCLIPDEFINE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
