#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkRoom_E75BA339AD1DD4EF.h"
#include "unitysdk/AkTriggerHandler.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkRoomAwareObject;
namespace AK::Wwise { class AuxBus; }
namespace AK::Wwise { class Event; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define AKROOM_EXIT_OFFSET UNITYSDK_OFFSET(0x6175600)
#define AKROOM_GETAKROOMID_OFFSET UNITYSDK_OFFSET(0x6178660)
#define AKROOM_GETCUBESCALEFROMCAPSULE_OFFSET UNITYSDK_OFFSET(0x6175550)
#define AKROOM_GETGEOMETRYID_OFFSET UNITYSDK_OFFSET(0x6172380)
#define AKROOM_GETGEOMETRYSTATE_OFFSET UNITYSDK_OFFSET(0x61779B0)
#define AKROOM_GETGEOMETRYTRANSFORMSTATE_OFFSET UNITYSDK_OFFSET(0x6177200)
#define AKROOM_GETID_OFFSET UNITYSDK_OFFSET(0x6172310)
#define AKROOM_GETROOMSTATE_OFFSET UNITYSDK_OFFSET(0x6175990)
#define AKROOM_GETTRANSFORMSTATE_OFFSET UNITYSDK_OFFSET(0x6176F60)
#define AKROOM_GET_CURRENTOUTDOORSROOMPARAMETERS_OFFSET UNITYSDK_OFFSET(0x6175C70)
#define AKROOM_GET_ISAREVERBZONEINWWISE_OFFSET UNITYSDK_OFFSET(0x6172560)
#define AKROOM_GET_PARENTROOMID_OFFSET UNITYSDK_OFFSET(0x6178990)
#define AKROOM_GET_ROOMCOUNT_OFFSET UNITYSDK_OFFSET(0x6178B90)
#define AKROOM_GET_WALLOCCLUSION_OFFSET UNITYSDK_OFFSET(0x61783C0)
#define AKROOM_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x6172150)
#define AKROOM_ISASSOCIATEDGEOMETRYFROMCOLLIDER_OFFSET UNITYSDK_OFFSET(0x61722A0)
#define AKROOM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x6175CB0)
#define AKROOM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x6177CB0)
#define AKROOM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x6176650)
#define AKROOM_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x61723D0)
#define AKROOM_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x617A5B0)
#define AKROOM_POSTEVENTOUTDOORS_OFFSET UNITYSDK_OFFSET(0x6175F30)
#define AKROOM_POSTROOMTONE_OFFSET UNITYSDK_OFFSET(0x6172160)
#define AKROOM_REMOVEREVERBZONE_OFFSET UNITYSDK_OFFSET(0x6178560)
#define AKROOM_SETGEOMETRYFROMCOLLIDER_OFFSET UNITYSDK_OFFSET(0x6174700)
#define AKROOM_SETGEOMETRYID_OFFSET UNITYSDK_OFFSET(0x6175970)
#define AKROOM_SETGEOMETRYINSTANCEFROMCOLLIDER_OFFSET UNITYSDK_OFFSET(0x6173010)
#define AKROOM_SETOUTDOORSROOMPARAMETERS_OFFSET UNITYSDK_OFFSET(0x6176070)
#define AKROOM_SETREVERBZONE_OFFSET UNITYSDK_OFFSET(0x617A340)
#define AKROOM_SETROOM_1_OFFSET UNITYSDK_OFFSET(0x61783D0)
#define AKROOM_SETROOM_OFFSET UNITYSDK_OFFSET(0x61725D0)
#define AKROOM_SET_ROOMCOUNT_OFFSET UNITYSDK_OFFSET(0x6172390)
#define AKROOM_SET_WALLOCCLUSION_OFFSET UNITYSDK_OFFSET(0x61723C0)
#define AKROOM_STOPOUTDOORS_OFFSET UNITYSDK_OFFSET(0x6177C10)
#define AKROOM_TRYENTER_OFFSET UNITYSDK_OFFSET(0x61789A0)
#define AKROOM_UPDATE_OFFSET UNITYSDK_OFFSET(0x6178760)
#define AKROOM_USESGEOMETRY_OFFSET UNITYSDK_OFFSET(0x6175980)
#define AKROOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6172570)
#define AKROOM__CTOR_OFFSET UNITYSDK_OFFSET(0x61756E0)

inline static constexpr unsigned int AkRoom_TypeDefinitionIndex = 60217;

class AkRoom : public ::AkTriggerHandler
{
public:
	static ::AkRoom_E75BA339AD1DD4EF* StaticGet__currentOutdoorsRoomParameters()
	{
		return (::AkRoom_E75BA339AD1DD4EF*)Il2CppClass::FromTypeDefinitionIndex(AkRoom_TypeDefinitionIndex)->GetStaticField(0x1E8, 2);
	}
	static ::System::UInt64* StaticGet_INVALID_ROOM_ID()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(AkRoom_TypeDefinitionIndex)->GetStaticField(0xC8, 1);
	}
	static ::System::Int32* StaticGet__RoomCount_k__BackingField()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AkRoom_TypeDefinitionIndex)->GetStaticField(0xD0, 1);
	}
	static ::System::UInt64* StaticGet_INVALID_ROOM_GAMEOBJECT_ID()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(AkRoom_TypeDefinitionIndex)->GetStaticField(0xD8, 1);
	}
	::System::Int32 priority; // 0x38
	::System::Byte _padding0[0x4];
	::AK::Wwise::AuxBus* reverbAuxBus; // 0x40
	::System::Single reverbLevel; // 0x48
	::System::Single transmissionLoss; // 0x4C
	::AK::Wwise::Event* roomToneEvent; // 0x50
	::System::Single roomToneAuxSend; // 0x58
	::System::Boolean isStatic; // 0x5C
	::System::Byte _padding1[0x3];
	::System::Collections::Generic::List_1<::AkRoomAwareObject*>* roomAwareObjectsEntered; // 0x60
	::System::Collections::Generic::List_1<::AkRoomAwareObject*>* roomAwareObjectsDetectedWhileDisabled; // 0x68
	::UnityEngine::Collider* roomCollider; // 0x70
	::System::Int32 previousRoomState; // 0x78
	::System::Int32 previousTransformState; // 0x7C
	::System::Int32 previousGeometryTransformState; // 0x80
	::System::Int32 previousGeometryState; // 0x84
	::System::Boolean bSentToWwise; // 0x88
	::System::Boolean isSolid; // 0x89
	::System::Byte _padding2[0x6];
	::System::UInt64 geometryID; // 0x90
	::System::Boolean bGeometrySetByRoom; // 0x98
	::System::Boolean _isAReverbZoneInWwise; // 0x99
	::System::Byte _padding3[0x6];
	::System::UInt64 _parentRoomID; // 0xA0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKROOM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM__CTOR_OFFSET))(this);
	}

	::System::Void HandleEvent(::UnityEngine::GameObject* B1A56E228351F3E3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKROOM_HANDLEEVENT_OFFSET))(this, B1A56E228351F3E3);
	}

	::System::Boolean IsAssociatedGeometryFromCollider()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_ISASSOCIATEDGEOMETRYFROMCOLLIDER_OFFSET))(this);
	}

	::System::UInt64 GetGeometryID()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_GETGEOMETRYID_OFFSET))(this);
	}

	static ::System::Void set_RoomCount(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + AKROOM_SET_ROOMCOUNT_OFFSET))(E195662459BB85EA);
	}

	::System::Void PostRoomTone()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_POSTROOMTONE_OFFSET))(this);
	}

	::System::Void set_wallOcclusion(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKROOM_SET_WALLOCCLUSION_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnTriggerEnter(::UnityEngine::Collider* EB224F1D97BAC582)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AKROOM_ONTRIGGERENTER_OFFSET))(this, EB224F1D97BAC582);
	}

	::System::Boolean get_IsAReverbZoneInWwise()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_GET_ISAREVERBZONEINWWISE_OFFSET))(this);
	}

	::System::Void SetRoom()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_SETROOM_OFFSET))(this);
	}

	::System::Void SetGeometryInstanceFromCollider()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_SETGEOMETRYINSTANCEFROMCOLLIDER_OFFSET))(this);
	}

	::System::Void Exit(::AkRoomAwareObject* E2B33B10B7A1FEBB)
	{
		return ((::System::Void(*)(::PVOID, ::AkRoomAwareObject*))((::PBYTE)hIl2Cpp + AKROOM_EXIT_OFFSET))(this, E2B33B10B7A1FEBB);
	}

	::System::Void SetGeometryID(::System::UInt64 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AKROOM_SETGEOMETRYID_OFFSET))(this, F91819856C862CCF);
	}

	::System::Boolean UsesGeometry(::System::UInt64 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AKROOM_USESGEOMETRY_OFFSET))(this, F91819856C862CCF);
	}

	::System::Int32 GetRoomState()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_GETROOMSTATE_OFFSET))(this);
	}

	static ::AkRoom_E75BA339AD1DD4EF get_currentOutdoorsRoomParameters()
	{
		return ((::AkRoom_E75BA339AD1DD4EF(*)())((::PBYTE)hIl2Cpp + AKROOM_GET_CURRENTOUTDOORSROOMPARAMETERS_OFFSET))();
	}

	::System::UInt64 GetID()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_GETID_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_ONDESTROY_OFFSET))(this);
	}

	static ::System::UInt32 PostEventOutdoors(::AK::Wwise::Event* A5B1FD1EB68CBCD8)
	{
		return ((::System::UInt32(*)(::AK::Wwise::Event*))((::PBYTE)hIl2Cpp + AKROOM_POSTEVENTOUTDOORS_OFFSET))(A5B1FD1EB68CBCD8);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_ONENABLE_OFFSET))(this);
	}

	static ::System::Void StopOutdoors()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKROOM_STOPOUTDOORS_OFFSET))();
	}

	::System::Int32 GetTransformState()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_GETTRANSFORMSTATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_ONDISABLE_OFFSET))(this);
	}

	::System::Single get_wallOcclusion()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_GET_WALLOCCLUSION_OFFSET))(this);
	}

	::System::Void SetRoom_1(::System::UInt64 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AKROOM_SETROOM_1_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void RemoveReverbZone()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_REMOVEREVERBZONE_OFFSET))(this);
	}

	static ::System::UInt64 GetAkRoomID(::AkRoom* BAB8A82313B3CEA9)
	{
		return ((::System::UInt64(*)(::AkRoom*))((::PBYTE)hIl2Cpp + AKROOM_GETAKROOMID_OFFSET))(BAB8A82313B3CEA9);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_UPDATE_OFFSET))(this);
	}

	::System::UInt64 get_ParentRoomID()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_GET_PARENTROOMID_OFFSET))(this);
	}

	::System::Boolean TryEnter(::AkRoomAwareObject* E2B33B10B7A1FEBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkRoomAwareObject*))((::PBYTE)hIl2Cpp + AKROOM_TRYENTER_OFFSET))(this, E2B33B10B7A1FEBB);
	}

	static ::System::Int32 get_RoomCount()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + AKROOM_GET_ROOMCOUNT_OFFSET))();
	}

	::System::Void SetGeometryFromCollider()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_SETGEOMETRYFROMCOLLIDER_OFFSET))(this);
	}

	::System::Int32 GetGeometryState()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_GETGEOMETRYSTATE_OFFSET))(this);
	}

	static ::System::Void SetOutdoorsRoomParameters(::AkRoom_E75BA339AD1DD4EF A70F137E9871CD2A)
	{
		return ((::System::Void(*)(::AkRoom_E75BA339AD1DD4EF))((::PBYTE)hIl2Cpp + AKROOM_SETOUTDOORSROOMPARAMETERS_OFFSET))(A70F137E9871CD2A);
	}

	::System::Void SetReverbZone(::AkRoom* EFBDABAEBF6E1095, ::System::Single F61630D2E3696BD1)
	{
		return ((::System::Void(*)(::PVOID, ::AkRoom*, ::System::Single))((::PBYTE)hIl2Cpp + AKROOM_SETREVERBZONE_OFFSET))(this, EFBDABAEBF6E1095, F61630D2E3696BD1);
	}

	::System::Void OnTriggerExit(::UnityEngine::Collider* EB224F1D97BAC582)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AKROOM_ONTRIGGEREXIT_OFFSET))(this, EB224F1D97BAC582);
	}

	::System::Int32 GetGeometryTransformState()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKROOM_GETGEOMETRYTRANSFORMSTATE_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetCubeScaleFromCapsule(::UnityEngine::Vector3 AED94E10EA9654FF, ::System::Single E61789326D32830F, ::System::Single AC3DD3B0AF401F69, ::System::Int32 EC3A3E51F4A42B80)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + AKROOM_GETCUBESCALEFROMCAPSULE_OFFSET))(this, AED94E10EA9654FF, E61789326D32830F, AC3DD3B0AF401F69, EC3A3E51F4A42B80);
	}
};
