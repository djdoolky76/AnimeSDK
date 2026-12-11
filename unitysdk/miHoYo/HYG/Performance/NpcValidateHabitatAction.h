#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Proto { class NpcValidateHabitatRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xA60E760)
#define MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_GET_ONRSP_OFFSET UNITYSDK_OFFSET(0xA60EC90)
#define MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA60F250)
#define MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xA60EE90)
#define MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xA60ED00)
#define MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_ONRSPIMPL_OFFSET UNITYSDK_OFFSET(0xA60E830)
#define MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA60EC00)
#define MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA60EC80)
#define MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xA60E750)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcValidateHabitatAction_TypeDefinitionIndex = 2782;

	class NpcValidateHabitatAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configId; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey isValidKey; // 0x28
		::System::Action_1<::System::Int32>* _callback; // 0x38
		::System::Action_1<::Proto::NpcValidateHabitatRsp*>* _onRsp; // 0x40
		::System::UInt32 _pendingRpcId; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void Finish(::System::Int32 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_FINISH_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void OnRspImpl(::Proto::NpcValidateHabitatRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcValidateHabitatRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_ONRSPIMPL_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Action_1<::Proto::NpcValidateHabitatRsp*>* get_OnRsp()
		{
			return ((::System::Action_1<::Proto::NpcValidateHabitatRsp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_GET_ONRSP_OFFSET))(this);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVALIDATEHABITATACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
