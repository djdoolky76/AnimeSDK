#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RpcEventOperation.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_COPY_OFFSET UNITYSDK_OFFSET(0xC5DF730)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC5DF690)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_GENDELTA_OFFSET UNITYSDK_OFFSET(0xC5DF810)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_GET_BROADCASTPOLICY_OFFSET UNITYSDK_OFFSET(0xC5DF920)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5DF5F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xC5DFA20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xC5DF980)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xC5DF940)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC5DF930)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int IGameplayEventCustomData_TypeDefinitionIndex = 13415;

	class IGameplayEventCustomData : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData** StaticGet_Empty()
		{
			return (::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData**)Il2CppClass::FromTypeDefinitionIndex(IGameplayEventCustomData_TypeDefinitionIndex)->GetStaticField(0xB090, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA__CCTOR_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* Copy()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_COPY_OFFSET))(this);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::miHoYo::HYG::RpcEventOperation get_BroadcastPolicy()
		{
			return ((::miHoYo::HYG::RpcEventOperation(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_GET_BROADCASTPOLICY_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_IGAMEPLAYEVENTCUSTOMDATA_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}
	};
}
