#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFix/Core/AnonymousStorey.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/BoatingRouteSession.h"

namespace HotProto { class IHotProtoFacade; }
namespace HotProto { class ProtoAccessor; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MonoBehaviour; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class EntityPlaneData; }
namespace miHoYo::HYG { class OverlayConfig; }
namespace miHoYo::HYG::Dyeing { class MaterialConfig; }
namespace miHoYo::HYG::EntityBlueprint { class EntityBlueprint; }
namespace miHoYo::HYG::HLOD { class HLODAsset_HLODClusterData; }
namespace miHoYo::HYG::Network { class NetHandler; }
namespace miHoYo::HYG::Tile { class ExteriorWallConfig; }
namespace miHoYo::HYG::Tile { class StructureConfig; }
namespace miHoYo::HYG::Tile { class TileConfigData; }
template <typename T> class A6C8DFCEAF1850E8;

#define IFIX_ILFIXINTERFACEBRIDGE_HOTPROTO_IHOTPROTOFACADEFACTORY_GET_CMDID_OFFSET UNITYSDK_OFFSET(0xB757FD0)
#define IFIX_ILFIXINTERFACEBRIDGE_HOTPROTO_IHOTPROTOFACADEFACTORY_WRAP_OFFSET UNITYSDK_OFFSET(0xB756AB0)
#define IFIX_ILFIXINTERFACEBRIDGE_HOTPROTO_IHOTPROTOFACADE_TOPROTO_OFFSET UNITYSDK_OFFSET(0xB754500)
#define IFIX_ILFIXINTERFACEBRIDGE_MIHOYO_HYG_IAUTHORITYPENDINGREQUEST_REWIND_OFFSET UNITYSDK_OFFSET(0xB7569A0)
#define IFIX_ILFIXINTERFACEBRIDGE_MOVENEXT_1_OFFSET UNITYSDK_OFFSET(0xB7585F0)
#define IFIX_ILFIXINTERFACEBRIDGE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB7577D0)
#define IFIX_ILFIXINTERFACEBRIDGE_REFASYNCBUILDERSTARTMETHOD_OFFSET UNITYSDK_OFFSET(0xB752BA0)
#define IFIX_ILFIXINTERFACEBRIDGE_REFAWAITUNSAFEONCOMPLETEMETHOD_OFFSET UNITYSDK_OFFSET(0xB751660)
#define IFIX_ILFIXINTERFACEBRIDGE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xB7538B0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ABSTRACTPLANEDATA__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB755560)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_DYEING_MATERIALCONFIG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB755760)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EDITORATTR_VALUEDROPDOWNITEM_SYSTEM_UINT32___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB755360)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB758900)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ENTITYPLANEDATA__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB755D60)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB753DC0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_TILE_TVECTOR2INT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB758700)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_MIHOYO_HYG_BOATINGROUTESESSION___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB756CC0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB7536B0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB7581F0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB757DD0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_UINT32_SYSTEM_UINT32___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB7527A0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB756FD0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_GAMEOBJECT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB757BD0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_MONOBEHAVIOUR__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB755960)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB755B60)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRINGLABEL_SYSTEM_INT32VALUE_SYSTEM_BOOLEANDEPRECATED___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB753BC0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRINGLABEL_SYSTEM_INT32VALUE___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB7529A0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRINGLABEL_SYSTEM_STRINGVALUE___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB7579D0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ABSTRACTPLANEDATA__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7565A0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_DYEING_MATERIALCONFIG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7560A0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EDITORATTR_VALUEDROPDOWNITEM_SYSTEM_UINT32___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB752490)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7541C0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ENTITYPLANEDATA__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7563A0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB753FC0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_OVERLAYCONFIG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7567A0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_EXTERIORWALLCONFIG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB754E40)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_STRUCTURECONFIG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB754C40)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_TILECONFIGDATA__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB755160)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_TVECTOR2INT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB756EC0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_MIHOYO_HYG_BOATINGROUTESESSION___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB755040)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB752690)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7573D0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7539C0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_UINT32_SYSTEM_UINT32___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7571D0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7535A0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_GAMEOBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB754900)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_MONOBEHAVIOUR__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7583F0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7580E0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRINGLABEL_SYSTEM_INT32VALUE_SYSTEM_BOOLEANDEPRECATED___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB755F60)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRINGLABEL_SYSTEM_INT32VALUE___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB754B00)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRINGLABEL_SYSTEM_STRINGVALUE___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7543C0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB754700)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB7575D0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB7578D0)
#define IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB7562A0)
#define IFIX_ILFIXINTERFACEBRIDGE__CTOR_OFFSET UNITYSDK_OFFSET(0xB752D80)

namespace IFix
{
	inline static constexpr unsigned int ILFixInterfaceBridge_TypeDefinitionIndex = 8649;

	class ILFixInterfaceBridge : public ::IFix::Core::AnonymousStorey
	{
	public:
		::System::Int32 methodId_13; // 0x40
		::System::Int32 methodId_23; // 0x44
		::System::Int32 methodId_18; // 0x48
		::System::Int32 methodId_6; // 0x4C
		::System::Int32 methodId_3; // 0x50
		::System::Int32 methodId_39; // 0x54
		::System::Int32 methodId_7; // 0x58
		::System::Int32 methodId_9; // 0x5C
		::System::Int32 methodId_26; // 0x60
		::System::Int32 methodId_38; // 0x64
		::System::Int32 methodId_46; // 0x68
		::System::Int32 methodId_51; // 0x6C
		::System::Int32 methodId_48; // 0x70
		::System::Int32 methodId_14; // 0x74
		::System::Int32 methodId_2; // 0x78
		::System::Int32 methodId_34; // 0x7C
		::System::Int32 methodId_24; // 0x80
		::System::Int32 methodId_45; // 0x84
		::System::Int32 methodId_29; // 0x88
		::System::Int32 methodId_4; // 0x8C
		::System::Int32 methodId_37; // 0x90
		::System::Int32 methodId_17; // 0x94
		::System::Int32 methodId_1; // 0x98
		::System::Int32 methodId_52; // 0x9C
		::System::Int32 methodId_44; // 0xA0
		::System::Int32 methodId_42; // 0xA4
		::System::Int32 methodId_31; // 0xA8
		::System::Int32 methodId_12; // 0xAC
		::System::Int32 methodId_10; // 0xB0
		::System::Int32 methodId_40; // 0xB4
		::System::Int32 methodId_19; // 0xB8
		::System::Int32 methodId_21; // 0xBC
		::System::Int32 methodId_43; // 0xC0
		::System::Int32 methodId_28; // 0xC4
		::System::Int32 methodId_11; // 0xC8
		::System::Int32 methodId_8; // 0xCC
		::System::Int32 methodId_50; // 0xD0
		::System::Int32 methodId_0; // 0xD4
		::System::Int32 methodId_20; // 0xD8
		::System::Int32 methodId_41; // 0xDC
		::System::Int32 methodId_5; // 0xE0
		::System::Int32 methodId_25; // 0xE4
		::System::Int32 methodId_16; // 0xE8
		::System::Int32 methodId_33; // 0xEC
		::System::Int32 methodId_22; // 0xF0
		::System::Int32 methodId_49; // 0xF4
		::System::Int32 methodId_35; // 0xF8
		::System::Int32 methodId_32; // 0xFC
		::System::Int32 methodId_47; // 0x100
		::System::Int32 methodId_27; // 0x104
		::System::Int32 methodId_15; // 0x108
		::System::Int32 methodId_30; // 0x10C
		::System::Int32 methodId_36; // 0x110

		::System::Void _ctor(::System::Int32 B40726A61124853B, ::Il2CppArray<::System::Int32>* A12DA2B587BBD353, ::System::Int32 F9BF7655BDE94CA2, ::Il2CppArray<::System::Int32>* FF95DB4EF22BB91F, ::Il2CppArray<::System::Int32>* A7D9C956E49AD851, ::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE__CTOR_OFFSET))(this, B40726A61124853B, A12DA2B587BBD353, F9BF7655BDE94CA2, FF95DB4EF22BB91F, A7D9C956E49AD851, AE8F268BCBB5F8D7);
		}

		::System::Void RefAwaitUnsafeOnCompleteMethod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_REFAWAITUNSAFEONCOMPLETEMETHOD_OFFSET))(this);
		}

		::A6C8DFCEAF1850E8<::System::UInt32>* System_Collections_Generic_IEnumerator_miHoYo_HYG_EditorAttr_ValueDropdownItem_System_UInt32___get_Current()
		{
			return ((::A6C8DFCEAF1850E8<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EDITORATTR_VALUEDROPDOWNITEM_SYSTEM_UINT32___GET_CURRENT_OFFSET))(this);
		}

		::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Tuple_2<::System::UInt32, ::System::UInt32>*>* System_Collections_Generic_IEnumerable_System_Tuple_System_UInt32_System_UInt32___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Tuple_2<::System::UInt32, ::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_UINT32_SYSTEM_UINT32___GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>* System_Collections_Generic_IEnumerable__System_Stringlabel_System_Int32value___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRINGLABEL_SYSTEM_INT32VALUE___GETENUMERATOR_OFFSET))(this);
		}

		::System::Void RefAsyncBuilderStartMethod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_REFASYNCBUILDERSTARTMETHOD_OFFSET))(this);
		}

		::System::UInt32 System_Collections_Generic_IEnumerator_System_UInt32__get_Current()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SETSTATEMACHINE_OFFSET))(this, BB578268137759BE);
		}

		::System::String* System_Collections_Generic_IEnumerator_System_String__get_Current()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean>>* System_Collections_Generic_IEnumerable__System_Stringlabel_System_Int32value_System_Booleandeprecated___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRINGLABEL_SYSTEM_INT32VALUE_SYSTEM_BOOLEANDEPRECATED___GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Object*>* System_Collections_Generic_IEnumerable_miHoYo_HYG_HLOD_HLODAsset_HLODClusterData__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA__GETENUMERATOR_OFFSET))(this);
		}

		::miHoYo::HYG::HLOD::HLODAsset_HLODClusterData* System_Collections_Generic_IEnumerator_miHoYo_HYG_HLOD_HLODAsset_HLODClusterData__get_Current()
		{
			return ((::miHoYo::HYG::HLOD::HLODAsset_HLODClusterData*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA__GET_CURRENT_OFFSET))(this);
		}

		::miHoYo::HYG::EntityBlueprint::EntityBlueprint* System_Collections_Generic_IEnumerator_miHoYo_HYG_EntityBlueprint_EntityBlueprint__get_Current()
		{
			return ((::miHoYo::HYG::EntityBlueprint::EntityBlueprint*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT__GET_CURRENT_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::String*, ::System::String*> System_Collections_Generic_IEnumerator__System_Stringlabel_System_Stringvalue___get_Current()
		{
			return ((::System::ValueTuple_2<::System::String*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRINGLABEL_SYSTEM_STRINGVALUE___GET_CURRENT_OFFSET))(this);
		}

		::HotProto::ProtoAccessor* HotProto_IHotProtoFacade_ToProto()
		{
			return ((::HotProto::ProtoAccessor*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_HOTPROTO_IHOTPROTOFACADE_TOPROTO_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::UnityEngine::GameObject* System_Collections_Generic_IEnumerator_UnityEngine_GameObject__get_Current()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_GAMEOBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::String*, ::System::Int32> System_Collections_Generic_IEnumerator__System_Stringlabel_System_Int32value___get_Current()
		{
			return ((::System::ValueTuple_2<::System::String*, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRINGLABEL_SYSTEM_INT32VALUE___GET_CURRENT_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::StructureConfig* System_Collections_Generic_IEnumerator_miHoYo_HYG_Tile_StructureConfig__get_Current()
		{
			return ((::miHoYo::HYG::Tile::StructureConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_STRUCTURECONFIG__GET_CURRENT_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::ExteriorWallConfig* System_Collections_Generic_IEnumerator_miHoYo_HYG_Tile_ExteriorWallConfig__get_Current()
		{
			return ((::miHoYo::HYG::Tile::ExteriorWallConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_EXTERIORWALLCONFIG__GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::BoatingRouteSession> System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_UInt32_miHoYo_HYG_BoatingRouteSession___get_Current()
		{
			return ((::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::BoatingRouteSession>(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_MIHOYO_HYG_BOATINGROUTESESSION___GET_CURRENT_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileConfigData* System_Collections_Generic_IEnumerator_miHoYo_HYG_Tile_TileConfigData__get_Current()
		{
			return ((::miHoYo::HYG::Tile::TileConfigData*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_TILECONFIGDATA__GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* System_Collections_Generic_IEnumerable_miHoYo_HYG_EditorAttr_ValueDropdownItem_System_UInt32___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EDITORATTR_VALUEDROPDOWNITEM_SYSTEM_UINT32___GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::AbstractPlaneData*>* System_Collections_Generic_IEnumerable_miHoYo_HYG_AbstractPlaneData__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::AbstractPlaneData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ABSTRACTPLANEDATA__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Dyeing::MaterialConfig*>* System_Collections_Generic_IEnumerable_miHoYo_HYG_Dyeing_MaterialConfig__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Dyeing::MaterialConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_DYEING_MATERIALCONFIG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::MonoBehaviour*>* System_Collections_Generic_IEnumerable_UnityEngine_MonoBehaviour__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::MonoBehaviour*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_MONOBEHAVIOUR__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Vector2Int>* System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::EntityPlaneData*>* System_Collections_Generic_IEnumerable_miHoYo_HYG_EntityPlaneData__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::EntityPlaneData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ENTITYPLANEDATA__GETENUMERATOR_OFFSET))(this);
		}

		::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean> System_Collections_Generic_IEnumerator__System_Stringlabel_System_Int32value_System_Booleandeprecated___get_Current()
		{
			return ((::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRINGLABEL_SYSTEM_INT32VALUE_SYSTEM_BOOLEANDEPRECATED___GET_CURRENT_OFFSET))(this);
		}

		::miHoYo::HYG::Dyeing::MaterialConfig* System_Collections_Generic_IEnumerator_miHoYo_HYG_Dyeing_MaterialConfig__get_Current()
		{
			return ((::miHoYo::HYG::Dyeing::MaterialConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_DYEING_MATERIALCONFIG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::miHoYo::HYG::EntityPlaneData* System_Collections_Generic_IEnumerator_miHoYo_HYG_EntityPlaneData__get_Current()
		{
			return ((::miHoYo::HYG::EntityPlaneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ENTITYPLANEDATA__GET_CURRENT_OFFSET))(this);
		}

		::miHoYo::HYG::AbstractPlaneData* System_Collections_Generic_IEnumerator_miHoYo_HYG_AbstractPlaneData__get_Current()
		{
			return ((::miHoYo::HYG::AbstractPlaneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ABSTRACTPLANEDATA__GET_CURRENT_OFFSET))(this);
		}

		::miHoYo::HYG::OverlayConfig* System_Collections_Generic_IEnumerator_miHoYo_HYG_OverlayConfig__get_Current()
		{
			return ((::miHoYo::HYG::OverlayConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_OVERLAYCONFIG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_IAuthorityPendingRequest_Rewind(::miHoYo::HYG::Network::NetHandler* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_MIHOYO_HYG_IAUTHORITYPENDINGREQUEST_REWIND_OFFSET))(this, BB578268137759BE);
		}

		::HotProto::IHotProtoFacade* HotProto_IHotProtoFacadeFactory_Wrap(::HotProto::ProtoAccessor* BB578268137759BE)
		{
			return ((::HotProto::IHotProtoFacade*(*)(::PVOID, ::HotProto::ProtoAccessor*))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_HOTPROTO_IHOTPROTOFACADEFACTORY_WRAP_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::BoatingRouteSession>>* System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_UInt32_miHoYo_HYG_BoatingRouteSession___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::BoatingRouteSession>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_MIHOYO_HYG_BOATINGROUTESESSION___GETENUMERATOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TVector2Int System_Collections_Generic_IEnumerator_miHoYo_HYG_Tile_TVector2Int__get_Current()
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_TVECTOR2INT__GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::UInt32>* System_Collections_Generic_IEnumerable_System_UInt32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Tuple_2<::System::UInt32, ::System::UInt32>* System_Collections_Generic_IEnumerator_System_Tuple_System_UInt32_System_UInt32___get_Current()
		{
			return ((::System::Tuple_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_UINT32_SYSTEM_UINT32___GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::String*>>* System_Collections_Generic_IEnumerable__System_Stringlabel_System_Stringvalue___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRINGLABEL_SYSTEM_STRINGVALUE___GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::GameObject*>* System_Collections_Generic_IEnumerable_UnityEngine_GameObject__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_GAMEOBJECT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::String*>* System_Collections_Generic_IEnumerable_System_String__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 HotProto_IHotProtoFacadeFactory_get_CmdId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_HOTPROTO_IHOTPROTOFACADEFACTORY_GET_CMDID_OFFSET))(this);
		}

		::UnityEngine::Vector2Int System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int__get_Current()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT__GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Object*>* System_Collections_Generic_IEnumerable_System_Object__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT__GETENUMERATOR_OFFSET))(this);
		}

		::UnityEngine::MonoBehaviour* System_Collections_Generic_IEnumerator_UnityEngine_MonoBehaviour__get_Current()
		{
			return ((::UnityEngine::MonoBehaviour*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_MONOBEHAVIOUR__GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean MoveNext_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_MOVENEXT_1_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Tile::TVector2Int>* System_Collections_Generic_IEnumerable_miHoYo_HYG_Tile_TVector2Int__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_TILE_TVECTOR2INT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::EntityBlueprint::EntityBlueprint*>* System_Collections_Generic_IEnumerable_miHoYo_HYG_EntityBlueprint_EntityBlueprint__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::EntityBlueprint::EntityBlueprint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT__GETENUMERATOR_OFFSET))(this);
		}
	};
}
