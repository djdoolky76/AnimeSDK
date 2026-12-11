#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/Entities/WwiseEventGuid.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICAPPRAISALTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCF6BEE0)
#define MIHOYO_HYG_ENTITIES_EICAPPRAISALTABLEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF6BD00)
#define MIHOYO_HYG_ENTITIES_EICAPPRAISALTABLEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6BEF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICAppraisalTableAuthoring_TypeDefinitionIndex = 16946;

	class EICAppraisalTableAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* feverBurstSocketName; // 0x10
		::System::String* focusSpotLightVfxPath; // 0x18
		::System::String* feverBurstVfxPath; // 0x20
		::System::String* flashSpotLightVfxPath; // 0x28
		::System::String* confettiLeftVfxPath; // 0x30
		::System::String* showItemPosSocketName; // 0x38
		::System::String* confettiRightVfxPath; // 0x40
		::System::Single flashSpotLightFallbackSeconds; // 0x48
		::miHoYo::HYG::Entities::WwiseEventGuid feverBurstSfx; // 0x4C
		::UnityEngine::Vector3 spotLightAttachOffset; // 0x50
		::System::Single feverBurstFallbackSeconds; // 0x5C
		::System::UInt32 confettiAnchorConfigId; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAPPRAISALTABLEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAPPRAISALTABLEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAPPRAISALTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
