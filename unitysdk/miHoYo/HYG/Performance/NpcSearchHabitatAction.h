#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Proto { class NpcSearchHabitatRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xC93DFD0)
#define MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_GET_ONRSP_OFFSET UNITYSDK_OFFSET(0xC93D9D0)
#define MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC93D810)
#define MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xC93E0A0)
#define MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xC93D680)
#define MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_ONRSPIMPL_OFFSET UNITYSDK_OFFSET(0xC93DA40)
#define MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xC93D950)
#define MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC93E560)
#define MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xC93E550)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcSearchHabitatAction_TypeDefinitionIndex = 14945;

	class NpcSearchHabitatAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* center; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* radius; // 0x28
		::miHoYo::HYG::DataSharing::BlackboardSelectKey resultKey; // 0x30
		::System::Action_1<::System::Int32>* _callback; // 0x40
		::System::Action_1<::Proto::NpcSearchHabitatRsp*>* _onRsp; // 0x48
		::System::UInt32 _pendingRpcId; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION__CTOR_OFFSET))(this);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Action_1<::Proto::NpcSearchHabitatRsp*>* get_OnRsp()
		{
			return ((::System::Action_1<::Proto::NpcSearchHabitatRsp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_GET_ONRSP_OFFSET))(this);
		}

		::System::Void OnRspImpl(::Proto::NpcSearchHabitatRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_ONRSPIMPL_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Finish(::System::Int32 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION_FINISH_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCSEARCHHABITATACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
