#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Performance/PTPositionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace miHoYo::HYG::Performance { class PTimelineClipBase; }

#define MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION_GETFORWARD_OFFSET UNITYSDK_OFFSET(0xD07FC00)
#define MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xD080040)
#define MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD080230)
#define MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION_INIT_OFFSET UNITYSDK_OFFSET(0xD07FB10)
#define MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD07FBF0)
#define MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xD080310)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTActorPosition_TypeDefinitionIndex = 17115;

	class PTActorPosition : public ::miHoYo::HYG::Performance::PTPositionBase
	{
	public:
		::System::String* targetActorName; // 0x18
		::miHoYo::HYG::Entities::Entity actor; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::Performance::PTimelineClipBase* EB780E04E31A524D, ::System::Boolean F499B1A3235DD5AC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineClipBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION_INIT_OFFSET))(this, EB780E04E31A524D, F499B1A3235DD5AC);
		}

		::UnityEngine::Vector3 GetForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION_GETFORWARD_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION_GETPOSITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Init(::miHoYo::HYG::Performance::PTimelineClipBase* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineClipBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORPOSITION___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
