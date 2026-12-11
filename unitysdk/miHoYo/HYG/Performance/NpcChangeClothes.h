#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B63B0)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_INVOKE_OFFSET UNITYSDK_OFFSET(0xC6B5D40)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B6310)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B63A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcChangeClothes_TypeDefinitionIndex = 13793;

	class NpcChangeClothes : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* npcGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* wearable; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isPutOn; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* Save; // 0x38
		::System::Boolean withPerform; // 0x40
		::System::Boolean compatibleFakeActor; // 0x41
		::System::Byte _padding0[0x6];
		::System::String* performActorKey; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
