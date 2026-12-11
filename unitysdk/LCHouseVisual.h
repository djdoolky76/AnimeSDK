#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Tool/TimeUtil_TimePeriod.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
class B5BC5960FD0E048B;
class E91853C4D319B66D;
class NpcHouseVisual;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Texture2D; }

#define LCHOUSEVISUAL_DEBUGFORCENPCHOUSEVISUALS_OFFSET UNITYSDK_OFFSET(0xAA3B590)
#define LCHOUSEVISUAL_GETMAINPREFABPATH_OFFSET UNITYSDK_OFFSET(0xAA3EBB0)
#define LCHOUSEVISUAL_LOADNPCDOORPLATEICON_OFFSET UNITYSDK_OFFSET(0xAA3C440)
#define LCHOUSEVISUAL_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xAA3CEF0)
#define LCHOUSEVISUAL_ONBEGINREOBSERVATION_OFFSET UNITYSDK_OFFSET(0xAA3ECC0)
#define LCHOUSEVISUAL_ONINIT_OFFSET UNITYSDK_OFFSET(0xAA3ADA0)
#define LCHOUSEVISUAL_ONMATERIALRENDERUPDATE_OFFSET UNITYSDK_OFFSET(0xAA3BB90)
#define LCHOUSEVISUAL_ONMITAICONTRIBUTIONBOXPAGEEND_OFFSET UNITYSDK_OFFSET(0xAA3E7E0)
#define LCHOUSEVISUAL_ONMITAIORDERUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xAA3A8B0)
#define LCHOUSEVISUAL_ONNPCSCENECHANGED_OFFSET UNITYSDK_OFFSET(0xAA3EEA0)
#define LCHOUSEVISUAL_ONOBJECTINSTANTIATED_OFFSET UNITYSDK_OFFSET(0xAA3F330)
#define LCHOUSEVISUAL_ONRESET_OFFSET UNITYSDK_OFFSET(0xAA3CF90)
#define LCHOUSEVISUAL_ONSYNCMITAIORDERNOTIFY_OFFSET UNITYSDK_OFFSET(0xAA3E910)
#define LCHOUSEVISUAL_ONTIMEOFDAYCHANGED_OFFSET UNITYSDK_OFFSET(0xAA3C910)
#define LCHOUSEVISUAL_READFROM_OFFSET UNITYSDK_OFFSET(0xAA3EA80)
#define LCHOUSEVISUAL_REGISTEREVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xAA3B140)
#define LCHOUSEVISUAL_SETUPNPCHOUSE_OFFSET UNITYSDK_OFFSET(0xAA3F4D0)
#define LCHOUSEVISUAL_UNREGISTEREVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xAA3C6E0)
#define LCHOUSEVISUAL_UPDATEBUILDINGMATERIALS_OFFSET UNITYSDK_OFFSET(0xAA3D940)
#define LCHOUSEVISUAL_UPDATECONSTRUCTIONANIMATION_OFFSET UNITYSDK_OFFSET(0xAA3A810)
#define LCHOUSEVISUAL_UPDATEHOUSECOLOR_OFFSET UNITYSDK_OFFSET(0xAA3AA10)
#define LCHOUSEVISUAL_UPDATENPCHOUSEVISUALS_1_OFFSET UNITYSDK_OFFSET(0xAA3D470)
#define LCHOUSEVISUAL_UPDATENPCHOUSEVISUALS_OFFSET UNITYSDK_OFFSET(0xAA3C9C0)
#define LCHOUSEVISUAL_WRITETO_OFFSET UNITYSDK_OFFSET(0xAA3CE50)
#define LCHOUSEVISUAL__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA3D420)
#define LCHOUSEVISUAL__CTOR_OFFSET UNITYSDK_OFFSET(0xAA3ED70)
#define LCHOUSEVISUAL__LOADNPCDOORPLATEICON_B__37_0_OFFSET UNITYSDK_OFFSET(0xAA3B390)
#define LCHOUSEVISUAL__ONMITAICONTRIBUTIONBOXPAGEEND_B__25_0_OFFSET UNITYSDK_OFFSET(0xAA3A770)
#define LCHOUSEVISUAL___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xAA3EA70)
#define LCHOUSEVISUAL___IFIXBASEPROXY_ONBEGINREOBSERVATION_OFFSET UNITYSDK_OFFSET(0xAA3F7A0)
#define LCHOUSEVISUAL___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xAA3D380)
#define LCHOUSEVISUAL___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xAA3D8A0)

inline static constexpr unsigned int LCHouseVisual_TypeDefinitionIndex = 3811;

class LCHouseVisual : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Int32* StaticGet__layerBlendMaskMap1()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LCHouseVisual_TypeDefinitionIndex)->GetStaticField(0x7830, 1);
	}
	static ::System::Int32* StaticGet__baseMap1()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LCHouseVisual_TypeDefinitionIndex)->GetStaticField(0x7834, 1);
	}
	static ::System::Int32* StaticGet__useEmission()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LCHouseVisual_TypeDefinitionIndex)->GetStaticField(0x7838, 1);
	}
	::UnityEngine::GameObject* _curMainGameObject; // 0x58
	::UnityEngine::GameObject* _chimneyEffectObj; // 0x60
	::E91853C4D319B66D* _materialManager; // 0x68
	::Il2CppArray<::UnityEngine::GameObject*>* _activeLightObjs; // 0x70
	::A31361E991C8D372* _lcRoot; // 0x78
	::System::Collections::Generic::List_1<::System::String*>* _doorplateRendererNames; // 0x80
	::NpcHouseVisual* _npcHouseVisual; // 0x88
	::UnityEngine::Texture2D* _doorplateTexture; // 0x90
	::System::Collections::Generic::List_1<::System::String*>* _lightableRendererNames; // 0x98
	::System::UInt32 _lastConfigId; // 0xA0
	::System::UInt32 _doorplateTextureHandle; // 0xA4
	::System::Boolean _isNpcHouse; // 0xA8
	::System::Byte _padding0[0x3];
	::System::UInt32 _ownerNpcId; // 0xAC

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCHOUSEVISUAL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL__CTOR_OFFSET))(this);
	}

	::System::Void _OnMiTaiContributionBoxPageEnd_b__25_0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL__ONMITAICONTRIBUTIONBOXPAGEEND_B__25_0_OFFSET))(this);
	}

	::System::Void OnMiTaiOrderUpdateNotify(::System::Object* EE977A3E50412A09)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONMITAIORDERUPDATENOTIFY_OFFSET))(this, EE977A3E50412A09);
	}

	::System::Void OnInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONINIT_OFFSET))(this);
	}

	::System::Void _LoadNpcDoorplateIcon_b__37_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 B1166F114F68C435, ::UnityEngine::Texture2D* F9EA9852BE79F52C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL__LOADNPCDOORPLATEICON_B__37_0_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, B1166F114F68C435, F9EA9852BE79F52C);
	}

	::System::Boolean DebugForceNpcHouseVisuals(::System::Boolean E0A452F8CC55D449)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_DEBUGFORCENPCHOUSEVISUALS_OFFSET))(this, E0A452F8CC55D449);
	}

	::System::Void LoadNpcDoorplateIcon(::System::UInt32 B788E12567C9D8B4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_LOADNPCDOORPLATEICON_OFFSET))(this, B788E12567C9D8B4);
	}

	::System::Void UnregisterEventListener()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_UNREGISTEREVENTLISTENER_OFFSET))(this);
	}

	::System::Void OnTimeOfDayChanged(::miHoYo::HYG::Tool::TimeUtil_TimePeriod B582C422CE5CC10D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tool::TimeUtil_TimePeriod))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONTIMEOFDAYCHANGED_OFFSET))(this, B582C422CE5CC10D);
	}

	::System::Void WriteTo(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_WRITETO_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void OnBeginPlay()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONBEGINPLAY_OFFSET))(this);
	}

	::System::Void OnReset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONRESET_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL___IFIXBASEPROXY_ONINIT_OFFSET))(this);
	}

	::System::Void UpdateNpcHouseVisuals()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_UPDATENPCHOUSEVISUALS_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnReset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL___IFIXBASEPROXY_ONRESET_OFFSET))(this);
	}

	::System::Void UpdateBuildingMaterials(::System::Boolean AF8C3D2A82770F6D, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_UPDATEBUILDINGMATERIALS_OFFSET))(this, AF8C3D2A82770F6D, AC076349D84DE1D2);
	}

	::System::Void OnMiTaiContributionBoxPageEnd(::System::Object* EE977A3E50412A09)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONMITAICONTRIBUTIONBOXPAGEEND_OFFSET))(this, EE977A3E50412A09);
	}

	::System::Void OnSyncMiTaiOrderNotify(::System::Object* EE977A3E50412A09)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONSYNCMITAIORDERNOTIFY_OFFSET))(this, EE977A3E50412A09);
	}

	::System::Void __iFixBaseProxy_OnBeginPlay()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
	}

	::System::Void UpdateNpcHouseVisuals_1(::System::Boolean FC027532EE824C2D, ::System::Boolean AA2A2B01A7E70C9E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_UPDATENPCHOUSEVISUALS_1_OFFSET))(this, FC027532EE824C2D, AA2A2B01A7E70C9E);
	}

	::System::Void UpdateConstructionAnimation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_UPDATECONSTRUCTIONANIMATION_OFFSET))(this);
	}

	::System::Void ReadFrom(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_READFROM_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::String* GetMainPrefabPath(::System::UInt32 A798D77589A1327C, ::System::UInt32 EB158AE704913530)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_GETMAINPREFABPATH_OFFSET))(this, A798D77589A1327C, EB158AE704913530);
	}

	::System::Void OnMaterialRenderUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONMATERIALRENDERUPDATE_OFFSET))(this);
	}

	::System::Void OnBeginReObservation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONBEGINREOBSERVATION_OFFSET))(this);
	}

	::System::Void RegisterEventListener()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_REGISTEREVENTLISTENER_OFFSET))(this);
	}

	::System::Void OnNpcSceneChanged(::System::UInt32 B788E12567C9D8B4, ::System::UInt32 B13BCF679282CF02, ::System::UInt64 B583E743274CE79C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONNPCSCENECHANGED_OFFSET))(this, B788E12567C9D8B4, B13BCF679282CF02, B583E743274CE79C);
	}

	::System::Void OnObjectInstantiated(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_ONOBJECTINSTANTIATED_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void SetupNpcHouse()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_SETUPNPCHOUSE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnBeginReObservation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL___IFIXBASEPROXY_ONBEGINREOBSERVATION_OFFSET))(this);
	}

	::System::Void UpdateHouseColor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHOUSEVISUAL_UPDATEHOUSECOLOR_OFFSET))(this);
	}
};
