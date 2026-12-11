#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcMoveRsp; }
namespace Proto { class UpdateNpcClientEntityDataRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB52B240)
#define MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB52B260)
#define MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__REQUESTSETPOSITIONANDROTATION_B__105_0_OFFSET UNITYSDK_OFFSET(0xB52B280)
#define MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__REQUESTUPDATENPCCLIENTENTITYDATA_B__103_0_OFFSET UNITYSDK_OFFSET(0xB52B270)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCLogicData___c_TypeDefinitionIndex = 7800;

	class NPCLogicData___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::UpdateNpcClientEntityDataRsp*>** StaticGet___9__103_0()
		{
			return (::System::Action_1<::Proto::UpdateNpcClientEntityDataRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NPCLogicData___c_TypeDefinitionIndex)->GetStaticField(0xC590, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPCLogicData___c_TypeDefinitionIndex)->GetStaticField(0xC598, 2);
		}
		static ::System::Action_1<::Proto::NpcMoveRsp*>** StaticGet___9__105_0()
		{
			return (::System::Action_1<::Proto::NpcMoveRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NPCLogicData___c_TypeDefinitionIndex)->GetStaticField(0xC5A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__CTOR_OFFSET))(this);
		}

		::System::Void _RequestUpdateNpcClientEntityData_b__103_0(::Proto::UpdateNpcClientEntityDataRsp* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__REQUESTUPDATENPCCLIENTENTITYDATA_B__103_0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _RequestSetPositionAndRotation_b__105_0(::Proto::NpcMoveRsp* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__REQUESTSETPOSITIONANDROTATION_B__105_0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
