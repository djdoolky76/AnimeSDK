#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_SELECTPOSLOGIC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8F60F0)
#define MIHOYO_HYG_ENTITIES_SELECTPOSLOGIC__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F6200)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SelectPosLogic_TypeDefinitionIndex = 3541;

	class SelectPosLogic : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* positionVar; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTPOSLOGIC__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTPOSLOGIC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
