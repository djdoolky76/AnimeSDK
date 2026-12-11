#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICHOLDINGCAMERAAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xAC61690)
#define MIHOYO_HYG_ENTITIES_EICHOLDINGCAMERAAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC61560)
#define MIHOYO_HYG_ENTITIES_EICHOLDINGCAMERAAUTHORING__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAC61680)
#define MIHOYO_HYG_ENTITIES_EICHOLDINGCAMERAAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xAC61670)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICHoldingCameraAuthoring_TypeDefinitionIndex = 4687;

	class EICHoldingCameraAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* _bindingSocket; // 0x10
		::System::UInt64 _bindingTarget; // 0x18
		::System::Boolean _isShow; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICHOLDINGCAMERAAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::UInt64 EFDC0BD0E48481FB, ::System::String* F7309D7CE84081E6, ::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICHOLDINGCAMERAAUTHORING__CTOR_1_OFFSET))(this, EFDC0BD0E48481FB, F7309D7CE84081E6, F640D4A0E765E77E);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICHOLDINGCAMERAAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICHOLDINGCAMERAAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
