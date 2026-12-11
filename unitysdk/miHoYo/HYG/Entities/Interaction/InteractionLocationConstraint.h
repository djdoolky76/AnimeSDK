#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/InteractionLocationConstraintShape.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_CREATECIRCLE_OFFSET UNITYSDK_OFFSET(0xABE5EA0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_CREATEPOLYGON_OFFSET UNITYSDK_OFFSET(0xABE6150)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_CREATERECTANGLE_OFFSET UNITYSDK_OFFSET(0xABE6060)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_CREATESECTOR_OFFSET UNITYSDK_OFFSET(0xABE5F70)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_INNERRADIUS_OFFSET UNITYSDK_OFFSET(0xABE5E80)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xABE5E40)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_OUTERRADIUS_OFFSET UNITYSDK_OFFSET(0xABE5E90)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_POINTS_OFFSET UNITYSDK_OFFSET(0xABE5E60)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xABE5E50)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_SECTORANGLERANGE_OFFSET UNITYSDK_OFFSET(0xABE5E30)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_SECTORTOLERATEDIS_OFFSET UNITYSDK_OFFSET(0xABE5DF0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0xABE5E70)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_SHOWRADIUS_OFFSET UNITYSDK_OFFSET(0xABE5E10)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xABE5E20)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABE6210)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xABE5E00)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionLocationConstraint_TypeDefinitionIndex = 4482;

	class InteractionLocationConstraint : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraintShape _shape; // 0x10
		::System::Single _radius; // 0x14
		::System::Single _width; // 0x18
		::System::Single _length; // 0x1C
		::Il2CppArray<::UnityEngine::Vector3>* _points; // 0x20
		::System::Single _innerRadius; // 0x28
		::System::Single _outerRadius; // 0x2C
		::UnityEngine::Vector2 _sectorAngleRange; // 0x30
		::System::Single _sectorTolerateDis; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Single get_SectorTolerateDis()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_SECTORTOLERATEDIS_OFFSET))(this);
		}

		::System::Boolean get_ShowRadius()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_SHOWRADIUS_OFFSET))(this);
		}

		::System::Single get_Width()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_WIDTH_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_SectorAngleRange()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_SECTORANGLERANGE_OFFSET))(this);
		}

		::System::Single get_Length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_LENGTH_OFFSET))(this);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_RADIUS_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector3>* get_Points()
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_POINTS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraintShape get_Shape()
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraintShape(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_SHAPE_OFFSET))(this);
		}

		::System::Single get_InnerRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_INNERRADIUS_OFFSET))(this);
		}

		::System::Single get_OuterRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_GET_OUTERRADIUS_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint* CreateCircle(::System::Single AD4685B9D31C01D3)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint*(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_CREATECIRCLE_OFFSET))(AD4685B9D31C01D3);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint* CreateSector(::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector2 AEB8B43F22019173, ::System::Single B8EF9A103481D8E3)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint*(*)(::System::Single, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_CREATESECTOR_OFFSET))(AD4685B9D31C01D3, AEB8B43F22019173, B8EF9A103481D8E3);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint* CreateRectangle(::System::Single A3E33A54D93E6797, ::System::Single A766843D968F3F74)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint*(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_CREATERECTANGLE_OFFSET))(A3E33A54D93E6797, A766843D968F3F74);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint* CreatePolygon(::Il2CppArray<::UnityEngine::Vector3>* A73673CEA1F7D31D)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint*(*)(::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_CREATEPOLYGON_OFFSET))(A73673CEA1F7D31D);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONLOCATIONCONSTRAINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
