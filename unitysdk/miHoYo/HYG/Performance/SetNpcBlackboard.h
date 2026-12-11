#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_PERFORMANCE_SETNPCBLACKBOARD_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF76440)
#define MIHOYO_HYG_PERFORMANCE_SETNPCBLACKBOARD_INVOKE_OFFSET UNITYSDK_OFFSET(0xAF76190)
#define MIHOYO_HYG_PERFORMANCE_SETNPCBLACKBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0xAF76110)
#define MIHOYO_HYG_PERFORMANCE_SETNPCBLACKBOARD___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF76430)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SetNpcBlackboard_TypeDefinitionIndex = 5633;

	class SetNpcBlackboard : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorKey; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar* value; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETNPCBLACKBOARD__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETNPCBLACKBOARD_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETNPCBLACKBOARD___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETNPCBLACKBOARD_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
