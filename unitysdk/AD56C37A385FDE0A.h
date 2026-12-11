#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class EquipedAppearanceInfo; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD56C37A385FDE0A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xABA7B10)
#define AD56C37A385FDE0A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xABA7B00)
#define AD56C37A385FDE0A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xABA7AF0)

inline static constexpr unsigned int AD56C37A385FDE0A_TypeDefinitionIndex = 4402;

struct alignas(8) AD56C37A385FDE0A
{
	::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>* F3CF55BEF90CFF0E; // 0x10

	::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>* BAEA7504BA9E4F9B()
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD56C37A385FDE0A_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>*))((::PBYTE)hIl2Cpp + AD56C37A385FDE0A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD56C37A385FDE0A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
