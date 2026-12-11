#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_ENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0xC41CBB0)
#define MIHOYO_HYG_EVENTID_ENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CBA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_Entity_TypeDefinitionIndex = 12849;

	class EventID_Entity : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_OnExitWorldIncident()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x54E0, 1);
		}
		static ::System::Int32* StaticGet_NPCInPushing()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x54E4, 1);
		}
		static ::System::Int32* StaticGet_OnAuthorityLockRelease()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x54E8, 1);
		}
		static ::System::Int32* StaticGet_NPCInCamera()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x54EC, 1);
		}
		static ::System::Int32* StaticGet_ResumeOnLightReconnection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x54F0, 1);
		}
		static ::System::Int32* StaticGet_OnDetectEntityExit()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x54F4, 1);
		}
		static ::System::Int32* StaticGet_NPCInCameraShot()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x54F8, 1);
		}
		static ::System::Int32* StaticGet_OnPickItemOnTable()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x54FC, 1);
		}
		static ::System::Int32* StaticGet_OnMDBObjectToggleAlways()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x5500, 1);
		}
		static ::System::Int32* StaticGet_OnHoldMoveScRsp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x5504, 1);
		}
		static ::System::Int32* StaticGet_BeginFly()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x5508, 1);
		}
		static ::System::Int32* StaticGet_OnDetectEntityEnter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x550C, 1);
		}
		static ::System::Int32* StaticGet_ReceiveAIPerceptionResult()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x5510, 1);
		}
		static ::System::Int32* StaticGet_HitByInsectNet()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x5514, 1);
		}
		static ::System::Int32* StaticGet_PhotoTaken()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x5518, 1);
		}
		static ::System::Int32* StaticGet_OnMDBObjectUpdate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x551C, 1);
		}
		static ::System::Int32* StaticGet_OnEntityAddedInScene()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x5520, 1);
		}
		static ::System::Int32* StaticGet_ResetOnLightReconnection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EventID_Entity_TypeDefinitionIndex)->GetStaticField(0x5524, 1);
		}
		// static const ::System::Int32 OnAllEntityReady = 0xFA1; // 0x0
		// static const ::System::Int32 OnMaterialChange = 0xFA3; // 0x0
		// static const ::System::Int32 RegisterEntityTransportPointEvent = 0xFA4; // 0x0
		// static const ::System::Int32 UnregisterEntityTransportPointEvent = 0xFA5; // 0x0
		// static const ::System::Int32 OnSceneEntitiesBeginPlay = 0xFBC; // 0x0
		// static const ::System::Int32 OnVfxTileAutoPlay = 0xFBD; // 0x0
		// static const ::System::Int32 ResumeOnLightReconnectionLate = 0xFBE; // 0x0
		// static const ::System::Int32 OnLocalPlayerTeleported = 0xFBF; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_ENTITY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_ENTITY__CCTOR_OFFSET))();
		}
	};
}
