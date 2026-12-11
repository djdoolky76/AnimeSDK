#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { class HYGConstants_AIConstants; }
namespace miHoYo::HYG { class HYGConstants_ATLConstants; }
namespace miHoYo::HYG { class HYGConstants_CameraConstants; }
namespace miHoYo::HYG { class HYGConstants_CreatureAggroConstants; }
namespace miHoYo::HYG { class HYGConstants_DressUpDebugConstants; }
namespace miHoYo::HYG { class HYGConstants_EngineDebugConstants; }
namespace miHoYo::HYG { class HYGConstants_FaceExpressionDebugConstants; }
namespace miHoYo::HYG { class HYGConstants_FishingConstants; }
namespace miHoYo::HYG { class HYGConstants_GalleryConstants; }
namespace miHoYo::HYG { class HYGConstants_GeLianMarketConstants; }
namespace miHoYo::HYG { class HYGConstants_InteractionConstants; }
namespace miHoYo::HYG { class HYGConstants_LlmAiConstants; }
namespace miHoYo::HYG { class HYGConstants_NpcConstants; }
namespace miHoYo::HYG { class HYGConstants_OptimizationConstants; }
namespace miHoYo::HYG { class HYGConstants_TestConstants; }
namespace miHoYo::HYG { class HYGConstants_ToolDebugConstants; }

#define MIHOYO_HYG_HYGCONSTANTS_GET_AI_OFFSET UNITYSDK_OFFSET(0x7295B50)
#define MIHOYO_HYG_HYGCONSTANTS_GET_ATLPOOLTRACKCLIP_OFFSET UNITYSDK_OFFSET(0x7295D30)
#define MIHOYO_HYG_HYGCONSTANTS_GET_ATLUSETIMERLINE_OFFSET UNITYSDK_OFFSET(0x7294DD0)
#define MIHOYO_HYG_HYGCONSTANTS_GET_ATL_OFFSET UNITYSDK_OFFSET(0x7295D10)
#define MIHOYO_HYG_HYGCONSTANTS_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0x7294DC0)
#define MIHOYO_HYG_HYGCONSTANTS_GET_CFG_OFFSET UNITYSDK_OFFSET(0x7294C60)
#define MIHOYO_HYG_HYGCONSTANTS_GET_CREATUREAGGRO_OFFSET UNITYSDK_OFFSET(0x7295D80)
#define MIHOYO_HYG_HYGCONSTANTS_GET_DRESSUPDEBUG_OFFSET UNITYSDK_OFFSET(0x7295D90)
#define MIHOYO_HYG_HYGCONSTANTS_GET_ENABLEBORDERNAVMESHOBSTACLE_OFFSET UNITYSDK_OFFSET(0x7295C20)
#define MIHOYO_HYG_HYGCONSTANTS_GET_ENGINEDEBUG_OFFSET UNITYSDK_OFFSET(0x7295C50)
#define MIHOYO_HYG_HYGCONSTANTS_GET_FACEEXPRESSIONDEBUG_OFFSET UNITYSDK_OFFSET(0x7294B20)
#define MIHOYO_HYG_HYGCONSTANTS_GET_FISHING_OFFSET UNITYSDK_OFFSET(0x7294B00)
#define MIHOYO_HYG_HYGCONSTANTS_GET_GALLERY_OFFSET UNITYSDK_OFFSET(0x7296040)
#define MIHOYO_HYG_HYGCONSTANTS_GET_GELIANMARKET_OFFSET UNITYSDK_OFFSET(0x7294BA0)
#define MIHOYO_HYG_HYGCONSTANTS_GET_INTERACTION_OFFSET UNITYSDK_OFFSET(0x7295B60)
#define MIHOYO_HYG_HYGCONSTANTS_GET_LLMAI_OFFSET UNITYSDK_OFFSET(0x7294BD0)
#define MIHOYO_HYG_HYGCONSTANTS_GET_LOGPROTORECYCLENAME_OFFSET UNITYSDK_OFFSET(0x7295B70)
#define MIHOYO_HYG_HYGCONSTANTS_GET_NAVMESHSTORESYSTEMVERSION_OFFSET UNITYSDK_OFFSET(0x7295BF0)
#define MIHOYO_HYG_HYGCONSTANTS_GET_NETPACKETPOOL_OFFSET UNITYSDK_OFFSET(0x7294D30)
#define MIHOYO_HYG_HYGCONSTANTS_GET_NPC_OFFSET UNITYSDK_OFFSET(0x7295D70)
#define MIHOYO_HYG_HYGCONSTANTS_GET_OPTIMIZATION_OFFSET UNITYSDK_OFFSET(0x7294B50)
#define MIHOYO_HYG_HYGCONSTANTS_GET_PROTODEALLOCATESTACKNUM_OFFSET UNITYSDK_OFFSET(0x7295C70)
#define MIHOYO_HYG_HYGCONSTANTS_GET_PROTOPOOL_OFFSET UNITYSDK_OFFSET(0x7294BE0)
#define MIHOYO_HYG_HYGCONSTANTS_GET_TEST_OFFSET UNITYSDK_OFFSET(0x7295B40)
#define MIHOYO_HYG_HYGCONSTANTS_GET_TOOLDEBUG_OFFSET UNITYSDK_OFFSET(0x7295D00)
#define MIHOYO_HYG_HYGCONSTANTS_GET_UNITYEDITOR_OFFSET UNITYSDK_OFFSET(0x7295C60)
#define MIHOYO_HYG_HYGCONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x7295DA0)
#define MIHOYO_HYG_HYGCONSTANTS_SET_AI_OFFSET UNITYSDK_OFFSET(0x7294BC0)
#define MIHOYO_HYG_HYGCONSTANTS_SET_ATL_OFFSET UNITYSDK_OFFSET(0x7294B30)
#define MIHOYO_HYG_HYGCONSTANTS_SET_CAMERA_OFFSET UNITYSDK_OFFSET(0x7295CF0)
#define MIHOYO_HYG_HYGCONSTANTS_SET_CFG_OFFSET UNITYSDK_OFFSET(0x7294B10)
#define MIHOYO_HYG_HYGCONSTANTS_SET_CREATUREAGGRO_OFFSET UNITYSDK_OFFSET(0x7294D20)
#define MIHOYO_HYG_HYGCONSTANTS_SET_DRESSUPDEBUG_OFFSET UNITYSDK_OFFSET(0x7294B60)
#define MIHOYO_HYG_HYGCONSTANTS_SET_ENGINEDEBUG_OFFSET UNITYSDK_OFFSET(0x7296030)
#define MIHOYO_HYG_HYGCONSTANTS_SET_FACEEXPRESSIONDEBUG_OFFSET UNITYSDK_OFFSET(0x7294B80)
#define MIHOYO_HYG_HYGCONSTANTS_SET_FISHING_OFFSET UNITYSDK_OFFSET(0x7294E00)
#define MIHOYO_HYG_HYGCONSTANTS_SET_GALLERY_OFFSET UNITYSDK_OFFSET(0x7295D20)
#define MIHOYO_HYG_HYGCONSTANTS_SET_GELIANMARKET_OFFSET UNITYSDK_OFFSET(0x7295D60)
#define MIHOYO_HYG_HYGCONSTANTS_SET_INTERACTION_OFFSET UNITYSDK_OFFSET(0x7294B90)
#define MIHOYO_HYG_HYGCONSTANTS_SET_LLMAI_OFFSET UNITYSDK_OFFSET(0x7296020)
#define MIHOYO_HYG_HYGCONSTANTS_SET_NPC_OFFSET UNITYSDK_OFFSET(0x7294B40)
#define MIHOYO_HYG_HYGCONSTANTS_SET_OPTIMIZATION_OFFSET UNITYSDK_OFFSET(0x7294DB0)
#define MIHOYO_HYG_HYGCONSTANTS_SET_TEST_OFFSET UNITYSDK_OFFSET(0x7294B70)
#define MIHOYO_HYG_HYGCONSTANTS_SET_TOOLDEBUG_OFFSET UNITYSDK_OFFSET(0x7294BB0)
#define MIHOYO_HYG_HYGCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x7294E10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_TypeDefinitionIndex = 36862;

	class HYGConstants : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::HYGConstants** StaticGet__cfg()
		{
			return (::miHoYo::HYG::HYGConstants**)Il2CppClass::FromTypeDefinitionIndex(HYGConstants_TypeDefinitionIndex)->GetStaticField(0xFC88, 2);
		}
		static ::miHoYo::HYG::HYGConstants** StaticGet__cfgDefault()
		{
			return (::miHoYo::HYG::HYGConstants**)Il2CppClass::FromTypeDefinitionIndex(HYGConstants_TypeDefinitionIndex)->GetStaticField(0xFC90, 2);
		}
		::miHoYo::HYG::HYGConstants_NpcConstants* _Npc_k__BackingField; // 0x10
		::miHoYo::HYG::HYGConstants_TestConstants* _Test_k__BackingField; // 0x18
		::miHoYo::HYG::HYGConstants_CameraConstants* _Camera_k__BackingField; // 0x20
		::miHoYo::HYG::HYGConstants_CreatureAggroConstants* _CreatureAggro_k__BackingField; // 0x28
		::miHoYo::HYG::HYGConstants_GeLianMarketConstants* _GeLianMarket_k__BackingField; // 0x30
		::miHoYo::HYG::HYGConstants_FaceExpressionDebugConstants* _FaceExpressionDebug_k__BackingField; // 0x38
		::miHoYo::HYG::HYGConstants_EngineDebugConstants* _EngineDebug_k__BackingField; // 0x40
		::miHoYo::HYG::HYGConstants_FishingConstants* _Fishing_k__BackingField; // 0x48
		::miHoYo::HYG::HYGConstants_InteractionConstants* _Interaction_k__BackingField; // 0x50
		::miHoYo::HYG::HYGConstants_OptimizationConstants* _Optimization_k__BackingField; // 0x58
		::miHoYo::HYG::HYGConstants_GalleryConstants* _Gallery_k__BackingField; // 0x60
		::miHoYo::HYG::HYGConstants_DressUpDebugConstants* _DressUpDebug_k__BackingField; // 0x68
		::miHoYo::HYG::HYGConstants_ATLConstants* _ATL_k__BackingField; // 0x70
		::miHoYo::HYG::HYGConstants_ToolDebugConstants* _ToolDebug_k__BackingField; // 0x78
		::miHoYo::HYG::HYGConstants_LlmAiConstants* _LlmAi_k__BackingField; // 0x80
		::miHoYo::HYG::HYGConstants_AIConstants* _AI_k__BackingField; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::HYGConstants_FishingConstants* get_Fishing()
		{
			return ((::miHoYo::HYG::HYGConstants_FishingConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_FISHING_OFFSET))(this);
		}

		static ::System::Void set_Cfg(::miHoYo::HYG::HYGConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::HYGConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_CFG_OFFSET))(E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_FaceExpressionDebugConstants* get_FaceExpressionDebug()
		{
			return ((::miHoYo::HYG::HYGConstants_FaceExpressionDebugConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_FACEEXPRESSIONDEBUG_OFFSET))(this);
		}

		::System::Void set_ATL(::miHoYo::HYG::HYGConstants_ATLConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_ATLConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_ATL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Npc(::miHoYo::HYG::HYGConstants_NpcConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_NpcConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_NPC_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_OptimizationConstants* get_Optimization()
		{
			return ((::miHoYo::HYG::HYGConstants_OptimizationConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_OPTIMIZATION_OFFSET))(this);
		}

		::System::Void set_DressUpDebug(::miHoYo::HYG::HYGConstants_DressUpDebugConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_DressUpDebugConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_DRESSUPDEBUG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Test(::miHoYo::HYG::HYGConstants_TestConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_TestConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_TEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FaceExpressionDebug(::miHoYo::HYG::HYGConstants_FaceExpressionDebugConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_FaceExpressionDebugConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_FACEEXPRESSIONDEBUG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Interaction(::miHoYo::HYG::HYGConstants_InteractionConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_InteractionConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_INTERACTION_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_GeLianMarketConstants* get_GeLianMarket()
		{
			return ((::miHoYo::HYG::HYGConstants_GeLianMarketConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_GELIANMARKET_OFFSET))(this);
		}

		::System::Void set_ToolDebug(::miHoYo::HYG::HYGConstants_ToolDebugConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_ToolDebugConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_TOOLDEBUG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AI(::miHoYo::HYG::HYGConstants_AIConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_AIConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_AI_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_LlmAiConstants* get_LlmAi()
		{
			return ((::miHoYo::HYG::HYGConstants_LlmAiConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_LLMAI_OFFSET))(this);
		}

		static ::System::Boolean get_ProtoPool()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_PROTOPOOL_OFFSET))();
		}

		::System::Void set_CreatureAggro(::miHoYo::HYG::HYGConstants_CreatureAggroConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_CreatureAggroConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_CREATUREAGGRO_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean get_NetPacketPool()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_NETPACKETPOOL_OFFSET))();
		}

		::System::Void set_Optimization(::miHoYo::HYG::HYGConstants_OptimizationConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_OptimizationConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_OPTIMIZATION_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_CameraConstants* get_Camera()
		{
			return ((::miHoYo::HYG::HYGConstants_CameraConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_CAMERA_OFFSET))(this);
		}

		static ::System::Boolean get_ATLUseTimerLine()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_ATLUSETIMERLINE_OFFSET))();
		}

		::System::Void set_Fishing(::miHoYo::HYG::HYGConstants_FishingConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_FishingConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_FISHING_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_TestConstants* get_Test()
		{
			return ((::miHoYo::HYG::HYGConstants_TestConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_TEST_OFFSET))(this);
		}

		::miHoYo::HYG::HYGConstants_AIConstants* get_AI()
		{
			return ((::miHoYo::HYG::HYGConstants_AIConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_AI_OFFSET))(this);
		}

		::miHoYo::HYG::HYGConstants_InteractionConstants* get_Interaction()
		{
			return ((::miHoYo::HYG::HYGConstants_InteractionConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_INTERACTION_OFFSET))(this);
		}

		static ::System::String* get_LogProtoRecycleName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_LOGPROTORECYCLENAME_OFFSET))();
		}

		static ::System::UInt32 get_NavMeshStoreSystemVersion()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_NAVMESHSTORESYSTEMVERSION_OFFSET))();
		}

		static ::System::Boolean get_EnableBorderNavMeshObstacle()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_ENABLEBORDERNAVMESHOBSTACLE_OFFSET))();
		}

		::miHoYo::HYG::HYGConstants_EngineDebugConstants* get_EngineDebug()
		{
			return ((::miHoYo::HYG::HYGConstants_EngineDebugConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_ENGINEDEBUG_OFFSET))(this);
		}

		static ::System::Boolean get_UnityEditor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_UNITYEDITOR_OFFSET))();
		}

		static ::System::Int32 get_ProtoDeallocateStackNum()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_PROTODEALLOCATESTACKNUM_OFFSET))();
		}

		::System::Void set_Camera(::miHoYo::HYG::HYGConstants_CameraConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_CameraConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_CAMERA_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_ToolDebugConstants* get_ToolDebug()
		{
			return ((::miHoYo::HYG::HYGConstants_ToolDebugConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_TOOLDEBUG_OFFSET))(this);
		}

		static ::miHoYo::HYG::HYGConstants* get_Cfg()
		{
			return ((::miHoYo::HYG::HYGConstants*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_CFG_OFFSET))();
		}

		::miHoYo::HYG::HYGConstants_ATLConstants* get_ATL()
		{
			return ((::miHoYo::HYG::HYGConstants_ATLConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_ATL_OFFSET))(this);
		}

		::System::Void set_Gallery(::miHoYo::HYG::HYGConstants_GalleryConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_GalleryConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_GALLERY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean get_ATLPoolTrackClip()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_ATLPOOLTRACKCLIP_OFFSET))();
		}

		::System::Void set_GeLianMarket(::miHoYo::HYG::HYGConstants_GeLianMarketConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_GeLianMarketConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_GELIANMARKET_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_NpcConstants* get_Npc()
		{
			return ((::miHoYo::HYG::HYGConstants_NpcConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_NPC_OFFSET))(this);
		}

		::miHoYo::HYG::HYGConstants_CreatureAggroConstants* get_CreatureAggro()
		{
			return ((::miHoYo::HYG::HYGConstants_CreatureAggroConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_CREATUREAGGRO_OFFSET))(this);
		}

		::miHoYo::HYG::HYGConstants_DressUpDebugConstants* get_DressUpDebug()
		{
			return ((::miHoYo::HYG::HYGConstants_DressUpDebugConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_DRESSUPDEBUG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_LlmAi(::miHoYo::HYG::HYGConstants_LlmAiConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_LlmAiConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_LLMAI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EngineDebug(::miHoYo::HYG::HYGConstants_EngineDebugConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_EngineDebugConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_SET_ENGINEDEBUG_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_GalleryConstants* get_Gallery()
		{
			return ((::miHoYo::HYG::HYGConstants_GalleryConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GET_GALLERY_OFFSET))(this);
		}
	};
}
