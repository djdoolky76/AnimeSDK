#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG_CLONE_OFFSET UNITYSDK_OFFSET(0xADD6940)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADA24A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG_SETDYNAMICPARAM_OFFSET UNITYSDK_OFFSET(0xADD6890)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG_TRYGETACTOR_OFFSET UNITYSDK_OFFSET(0xADD6A50)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xADD6B80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffectCfg_TypeDefinitionIndex = 5255;

	class DialogEffectCfg : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG__CTOR_OFFSET))(this);
		}

		::System::Void SetDynamicParam(::System::Int32 A49D34EC4D431153, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG_SETDYNAMICPARAM_OFFSET))(this, A49D34EC4D431153, EE977A3E50412A09);
		}

		::miHoYo::HYG::Performance::DialogEffectCfg* Clone()
		{
			return ((::miHoYo::HYG::Performance::DialogEffectCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG_CLONE_OFFSET))(this);
		}

		::System::Boolean TryGetActor(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Entities::Entity& B8D7E741561234D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG_TRYGETACTOR_OFFSET))(this, A4976DFCF4542F84, B8D7E741561234D3);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECTCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
