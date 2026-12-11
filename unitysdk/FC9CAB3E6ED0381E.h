#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class NpcAffairUpdateParam; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }

#define FC9CAB3E6ED0381E_B371B53117BD1A60_OFFSET UNITYSDK_OFFSET(0x88D1A40)
#define FC9CAB3E6ED0381E_FBD1DD89098FF0DE_1_OFFSET UNITYSDK_OFFSET(0x88D1680)
#define FC9CAB3E6ED0381E_FBD1DD89098FF0DE_OFFSET UNITYSDK_OFFSET(0x88D1290)

inline static constexpr unsigned int FC9CAB3E6ED0381E_TypeDefinitionIndex = 19595;

class FC9CAB3E6ED0381E : public ::System::Object
{
public:
	static ::System::Void FBD1DD89098FF0DE(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::Proto::NpcAffairUpdateParam* BDB1B0C2BB1F3569, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::Proto::NpcAffairUpdateParam*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FC9CAB3E6ED0381E_FBD1DD89098FF0DE_OFFSET))(B8D7E741561234D3, B9480CA17D5C4EE5, BDB1B0C2BB1F3569, B3D271288425E9AB);
	}

	static ::System::Void B371B53117BD1A60(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07, ::System::Boolean F16B046DC1BBDA5B, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FC9CAB3E6ED0381E_B371B53117BD1A60_OFFSET))(B5E838D11F7E6DA5, F4C0696FAF4E1A07, F16B046DC1BBDA5B, B3D271288425E9AB);
	}

	static ::System::Void FBD1DD89098FF0DE_1(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07, ::Proto::NpcAffairUpdateParam* BDB1B0C2BB1F3569, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::Proto::NpcAffairUpdateParam*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FC9CAB3E6ED0381E_FBD1DD89098FF0DE_1_OFFSET))(B5E838D11F7E6DA5, F4C0696FAF4E1A07, BDB1B0C2BB1F3569, B3D271288425E9AB);
	}
};
