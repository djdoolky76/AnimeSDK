#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/Entities/DewSpawnLocationType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xA803F60)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GENDELTA_OFFSET UNITYSDK_OFFSET(0xA8042D0)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_LOCATIONTYPE_OFFSET UNITYSDK_OFFSET(0xA8059C0)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0xA804E30)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xA8059B0)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_PLANESPAWNCELL_OFFSET UNITYSDK_OFFSET(0xA804E40)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_WORLDSPAWNPOSITION_OFFSET UNITYSDK_OFFSET(0xA804DE0)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xA804E50)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_RESET_OFFSET UNITYSDK_OFFSET(0xA805900)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xA8059E0)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_LOCATIONTYPE_OFFSET UNITYSDK_OFFSET(0xA804280)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0xA803F50)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xA804E10)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_PLANESPAWNCELL_OFFSET UNITYSDK_OFFSET(0xA804E20)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_WORLDSPAWNPOSITION_OFFSET UNITYSDK_OFFSET(0xA804E00)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0xA805750)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA804290)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xA8059D0)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xA803F20)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xA8042C0)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xA8042B0)
#define MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xA805770)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PuzzleSpawnContext_TypeDefinitionIndex = 3056;

	class PuzzleSpawnContext : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PuzzleSpawnContext_TypeDefinitionIndex)->GetStaticField(0x7700, 1);
		}
		::UnityEngine::Vector3 _WorldSpawnPosition_k__BackingField; // 0x10
		::UnityEngine::Vector2Int _PlaneSpawnCell_k__BackingField; // 0x1C
		::System::UInt32 _PlaneId_k__BackingField; // 0x24
		::miHoYo::HYG::Entities::DewSpawnLocationType _LocationType_k__BackingField; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 _PlaneEntityGuid_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT__CCTOR_OFFSET))();
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void set_PlaneEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_PLANEENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void set_LocationType(::miHoYo::HYG::Entities::DewSpawnLocationType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DewSpawnLocationType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_LOCATIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::UnityEngine::Vector3 get_WorldSpawnPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_WORLDSPAWNPOSITION_OFFSET))(this);
		}

		::System::Void set_WorldSpawnPosition(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_WORLDSPAWNPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlaneSpawnCell(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SET_PLANESPAWNCELL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PlaneEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_PLANEENTITYGUID_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_PlaneSpawnCell()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_PLANESPAWNCELL_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_RESET_OFFSET))(this);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_PLANEID_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::DewSpawnLocationType get_LocationType()
		{
			return ((::miHoYo::HYG::Entities::DewSpawnLocationType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_GET_LOCATIONTYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PUZZLESPAWNCONTEXT_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
