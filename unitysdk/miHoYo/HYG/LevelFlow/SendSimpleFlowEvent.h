#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_SENDSIMPLEFLOWEVENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2C8CC0)
#define MIHOYO_HYG_LEVELFLOW_SENDSIMPLEFLOWEVENT_INVOKE_OFFSET UNITYSDK_OFFSET(0xC2C8D80)
#define MIHOYO_HYG_LEVELFLOW_SENDSIMPLEFLOWEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C8CB0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int SendSimpleFlowEvent_TypeDefinitionIndex = 12193;

	class SendSimpleFlowEvent : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::System::Int32 flowEvent; // 0x18
		::System::Boolean onlyOwnerFlow; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SENDSIMPLEFLOWEVENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SENDSIMPLEFLOWEVENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SENDSIMPLEFLOWEVENT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
