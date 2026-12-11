#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_SET_NPCTOPICDIALOG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A2C970)
#define MIHOYO_HYG_PERFORMANCE_SET_NPCTOPICDIALOG_INVOKE_OFFSET UNITYSDK_OFFSET(0x8A2CAA0)
#define MIHOYO_HYG_PERFORMANCE_SET_NPCTOPICDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A2CDD0)
#define MIHOYO_HYG_PERFORMANCE_SET_NPCTOPICDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A2C960)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Set_NpcTopicDialog_TypeDefinitionIndex = 20235;

	class Set_NpcTopicDialog : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 topic_Id; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npc_Id; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* tpoic_Value; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SET_NPCTOPICDIALOG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SET_NPCTOPICDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SET_NPCTOPICDIALOG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SET_NPCTOPICDIALOG_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
