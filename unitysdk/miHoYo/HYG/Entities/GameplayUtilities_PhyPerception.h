#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/miHoYo/HYG/PhyObstacleFilter.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_CHECKOBSTRUCTIONINSIGHT_OFFSET UNITYSDK_OFFSET(0x9B1A5B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTBOX_OFFSET UNITYSDK_OFFSET(0x9B18F60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTCAPSULE_OFFSET UNITYSDK_OFFSET(0x9B19220)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTRAYALL_OFFSET UNITYSDK_OFFSET(0x9B18AA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTSECTOR_OFFSET UNITYSDK_OFFSET(0x9B194D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTSPHERE_OFFSET UNITYSDK_OFFSET(0x9B18CF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOBSTACLECASTSPHERE_OFFSET UNITYSDK_OFFSET(0x9B19A40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOBSTACLESPHEREOVERLAP_OFFSET UNITYSDK_OFFSET(0x9B19C30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOVERLAPBOX_OFFSET UNITYSDK_OFFSET(0x9B18580)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOVERLAPSECTOR_OFFSET UNITYSDK_OFFSET(0x9B187E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOVERLAPSPHERE_OFFSET UNITYSDK_OFFSET(0x9B18370)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYSIGHTGUIDSAFTERCHECKOBSTACLEBYOWNER_1_OFFSET UNITYSDK_OFFSET(0x9B1A280)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYSIGHTGUIDSAFTERCHECKOBSTACLEBYOWNER_OFFSET UNITYSDK_OFFSET(0x9B1A120)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYSIGHTGUIDSAFTERCHECKOBSTACLE_OFFSET UNITYSDK_OFFSET(0x9B19FD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_RAYCASTAGAINSTENTITY_OFFSET UNITYSDK_OFFSET(0x9B197E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_RAYCASTFIRSTPOINT_OFFSET UNITYSDK_OFFSET(0x9B19DC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B1A9C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PhyPerception_TypeDefinitionIndex = 22247;

	class GameplayUtilities_PhyPerception : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet__hits()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PhyPerception_TypeDefinitionIndex)->GetStaticField(0x8DD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* QueryOverlapSphere(::UnityEngine::Vector3 F97A5A541B843942, ::System::Single AD4685B9D31C01D3, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361, ::System::Collections::Generic::List_1<::System::UInt64>* E23417478E77DC19)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyEntityFilter, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOVERLAPSPHERE_OFFSET))(F97A5A541B843942, AD4685B9D31C01D3, B50370AB3A13E361, E23417478E77DC19);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* QueryOverlapBox(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361, ::System::Collections::Generic::List_1<::System::UInt64>* E23417478E77DC19)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::miHoYo::HYG::PhyEntityFilter, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOVERLAPBOX_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, B50370AB3A13E361, E23417478E77DC19);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* QueryOverlapSector(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::System::Single BBF79B59AC6042E1, ::System::Single BF17B12FF9994D02, ::UnityEngine::Quaternion F9F302CC8D487C44, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361, ::System::Collections::Generic::List_1<::System::UInt64>* E23417478E77DC19, ::System::Boolean B849F300B3F90B43, ::System::Boolean A4ED2804B757E76A)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Quaternion, ::miHoYo::HYG::PhyEntityFilter, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOVERLAPSECTOR_OFFSET))(A1E9FC52BB90CAF8, AD4685B9D31C01D3, BBF79B59AC6042E1, BF17B12FF9994D02, F9F302CC8D487C44, B50370AB3A13E361, E23417478E77DC19, B849F300B3F90B43, A4ED2804B757E76A);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* QueryCastRayAll(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361, ::System::Collections::Generic::List_1<::System::UInt64>* E23417478E77DC19)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyEntityFilter, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTRAYALL_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, B50370AB3A13E361, E23417478E77DC19);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* QueryCastSphere(::UnityEngine::Vector3 F97A5A541B843942, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361, ::System::Collections::Generic::List_1<::System::UInt64>* E23417478E77DC19)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyEntityFilter, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTSPHERE_OFFSET))(F97A5A541B843942, AD4685B9D31C01D3, EB43923D60F530A4, F4166908BE084656, B50370AB3A13E361, E23417478E77DC19);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* QueryCastBox(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361, ::System::Collections::Generic::List_1<::System::UInt64>* E23417478E77DC19)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::miHoYo::HYG::PhyEntityFilter, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTBOX_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, F9F302CC8D487C44, F4166908BE084656, B50370AB3A13E361, E23417478E77DC19);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* QueryCastCapsule(::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361, ::System::Collections::Generic::List_1<::System::UInt64>* E23417478E77DC19)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyEntityFilter, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTCAPSULE_OFFSET))(BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, F4166908BE084656, B50370AB3A13E361, E23417478E77DC19);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* QueryCastSector(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::System::Single BBF79B59AC6042E1, ::System::Single FD358CE667466C93, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361, ::System::Collections::Generic::List_1<::System::UInt64>* E23417478E77DC19)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::miHoYo::HYG::PhyEntityFilter, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYCASTSECTOR_OFFSET))(A1E9FC52BB90CAF8, AD4685B9D31C01D3, BBF79B59AC6042E1, FD358CE667466C93, EB43923D60F530A4, F9F302CC8D487C44, F4166908BE084656, B50370AB3A13E361, E23417478E77DC19);
		}

		static ::System::Boolean RaycastAgainstEntity(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361, ::UnityEngine::RaycastHit& BA1AA1DEAD5785F4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyEntityFilter, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_RAYCASTAGAINSTENTITY_OFFSET))(EE32B1CCBFAD5A5B, A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, B50370AB3A13E361, BA1AA1DEAD5785F4);
		}

		static ::System::Boolean QueryObstacleCastSphere(::UnityEngine::Vector3 F97A5A541B843942, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyObstacleFilter B50370AB3A13E361)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyObstacleFilter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOBSTACLECASTSPHERE_OFFSET))(F97A5A541B843942, AD4685B9D31C01D3, EB43923D60F530A4, F4166908BE084656, B50370AB3A13E361);
		}

		static ::System::Boolean QueryObstacleSphereOverlap(::UnityEngine::Vector3 F97A5A541B843942, ::System::Single AD4685B9D31C01D3, ::miHoYo::HYG::PhyObstacleFilter B50370AB3A13E361)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyObstacleFilter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYOBSTACLESPHEREOVERLAP_OFFSET))(F97A5A541B843942, AD4685B9D31C01D3, B50370AB3A13E361);
		}

		static ::System::Boolean RaycastFirstPoint(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyObstacleFilter B50370AB3A13E361, ::UnityEngine::Vector3& EF89EF3C2D488941)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyObstacleFilter, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_RAYCASTFIRSTPOINT_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, B50370AB3A13E361, EF89EF3C2D488941);
		}

		static ::System::Void QuerySightGuidsAfterCheckObstacle(::System::Int32 EF3A967C24A0876D, ::System::Collections::Generic::List_1<::System::UInt64>*& F3E4189A456A87AD)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::System::UInt64>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYSIGHTGUIDSAFTERCHECKOBSTACLE_OFFSET))(EF3A967C24A0876D, F3E4189A456A87AD);
		}

		static ::System::Void QuerySightGuidsAfterCheckObstacleByOwner(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::Collections::Generic::List_1<::System::UInt64>*& F3E4189A456A87AD)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::System::UInt64>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYSIGHTGUIDSAFTERCHECKOBSTACLEBYOWNER_OFFSET))(B57A48BA7F25F541, F3E4189A456A87AD);
		}

		static ::System::Void QuerySightGuidsAfterCheckObstacleByOwner_1(::System::Collections::Generic::IList_1<::System::UInt64>* F3E4189A456A87AD, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt64>*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_QUERYSIGHTGUIDSAFTERCHECKOBSTACLEBYOWNER_1_OFFSET))(F3E4189A456A87AD, B57A48BA7F25F541);
		}

		static ::System::Boolean CheckObstructionInSight(::System::UInt64 F07D8A1497FBCD7B, ::UnityEngine::Vector3 BC41189EC8778274)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHYPERCEPTION_CHECKOBSTRUCTIONINSIGHT_OFFSET))(F07D8A1497FBCD7B, BC41189EC8778274);
		}
	};
}
