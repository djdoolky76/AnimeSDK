#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LookDevVisualEditor_DisplayedWearable.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class ClothPresetConfig;
class ClothPresetGenConfigGroup;
class ClothPresetGenConfigSO;
class ClothPresetGroupConfig;
class LookDevVisualManager;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;
template <typename T> class E84BC4299F012E05;

#define LOOKDEVVISUALEDITOR_CREATENPC_OFFSET UNITYSDK_OFFSET(0xCDDC0F0)
#define LOOKDEVVISUALEDITOR_DELAYSETTIME_OFFSET UNITYSDK_OFFSET(0xCDD9530)
#define LOOKDEVVISUALEDITOR_DRAWCREATECONFIGBUTTON_OFFSET UNITYSDK_OFFSET(0xCDD6880)
#define LOOKDEVVISUALEDITOR_GETALLPROFILESNAME_OFFSET UNITYSDK_OFFSET(0xCDDBE30)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS10_OFFSET UNITYSDK_OFFSET(0xCDD7E70)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS11_OFFSET UNITYSDK_OFFSET(0xCDD99A0)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS12_OFFSET UNITYSDK_OFFSET(0xCDD85F0)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS13_OFFSET UNITYSDK_OFFSET(0xCDDB6E0)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS14_OFFSET UNITYSDK_OFFSET(0xCDD7850)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS15_OFFSET UNITYSDK_OFFSET(0xCDDBC60)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS16_OFFSET UNITYSDK_OFFSET(0xCDD74F0)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS17_OFFSET UNITYSDK_OFFSET(0xCDD9860)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS18_OFFSET UNITYSDK_OFFSET(0xCDDAEE0)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS19_OFFSET UNITYSDK_OFFSET(0xCDDC220)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS1_OFFSET UNITYSDK_OFFSET(0xCDD7F10)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS20_OFFSET UNITYSDK_OFFSET(0xCDD7C80)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS2_OFFSET UNITYSDK_OFFSET(0xCDDB640)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS3_OFFSET UNITYSDK_OFFSET(0xCDD7FB0)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS4_OFFSET UNITYSDK_OFFSET(0xCDDAE40)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS5_OFFSET UNITYSDK_OFFSET(0xCDD9900)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS6_OFFSET UNITYSDK_OFFSET(0xCDD7D20)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS7_OFFSET UNITYSDK_OFFSET(0xCDD5090)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS8_OFFSET UNITYSDK_OFFSET(0xCDD82F0)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS9_OFFSET UNITYSDK_OFFSET(0xCDDB3D0)
#define LOOKDEVVISUALEDITOR_GETCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0xCDD5130)
#define LOOKDEVVISUALEDITOR_GETITEMS10_OFFSET UNITYSDK_OFFSET(0xCDD76F0)
#define LOOKDEVVISUALEDITOR_GETITEMS11_OFFSET UNITYSDK_OFFSET(0xCDD8050)
#define LOOKDEVVISUALEDITOR_GETITEMS12_OFFSET UNITYSDK_OFFSET(0xCDDA5A0)
#define LOOKDEVVISUALEDITOR_GETITEMS13_OFFSET UNITYSDK_OFFSET(0xCDDA4F0)
#define LOOKDEVVISUALEDITOR_GETITEMS14_OFFSET UNITYSDK_OFFSET(0xCDD7640)
#define LOOKDEVVISUALEDITOR_GETITEMS15_OFFSET UNITYSDK_OFFSET(0xCDDA130)
#define LOOKDEVVISUALEDITOR_GETITEMS16_OFFSET UNITYSDK_OFFSET(0xCDD7390)
#define LOOKDEVVISUALEDITOR_GETITEMS17_OFFSET UNITYSDK_OFFSET(0xCDD6E40)
#define LOOKDEVVISUALEDITOR_GETITEMS18_OFFSET UNITYSDK_OFFSET(0xCDD9280)
#define LOOKDEVVISUALEDITOR_GETITEMS19_OFFSET UNITYSDK_OFFSET(0xCDDA440)
#define LOOKDEVVISUALEDITOR_GETITEMS1_OFFSET UNITYSDK_OFFSET(0xCDD7020)
#define LOOKDEVVISUALEDITOR_GETITEMS20_OFFSET UNITYSDK_OFFSET(0xCDD7DC0)
#define LOOKDEVVISUALEDITOR_GETITEMS2_OFFSET UNITYSDK_OFFSET(0xCDD8240)
#define LOOKDEVVISUALEDITOR_GETITEMS3_OFFSET UNITYSDK_OFFSET(0xCDDB790)
#define LOOKDEVVISUALEDITOR_GETITEMS4_OFFSET UNITYSDK_OFFSET(0xCDD4DD0)
#define LOOKDEVVISUALEDITOR_GETITEMS5_OFFSET UNITYSDK_OFFSET(0xCDD77A0)
#define LOOKDEVVISUALEDITOR_GETITEMS6_OFFSET UNITYSDK_OFFSET(0xCDD7440)
#define LOOKDEVVISUALEDITOR_GETITEMS7_OFFSET UNITYSDK_OFFSET(0xCDD8D70)
#define LOOKDEVVISUALEDITOR_GETITEMS8_OFFSET UNITYSDK_OFFSET(0xCDD9330)
#define LOOKDEVVISUALEDITOR_GETITEMS9_OFFSET UNITYSDK_OFFSET(0xCDD7590)
#define LOOKDEVVISUALEDITOR_GETNPCNAMES_OFFSET UNITYSDK_OFFSET(0xCDDB840)
#define LOOKDEVVISUALEDITOR_GETWEARABLEITEMS_OFFSET UNITYSDK_OFFSET(0xCDD4E80)
#define LOOKDEVVISUALEDITOR_INIT_OFFSET UNITYSDK_OFFSET(0xCDD93E0)
#define LOOKDEVVISUALEDITOR_ONCONTROLLERREADY_OFFSET UNITYSDK_OFFSET(0xCDD7B50)
#define LOOKDEVVISUALEDITOR_ONNPCCHANGED_OFFSET UNITYSDK_OFFSET(0xCDDBA10)
#define LOOKDEVVISUALEDITOR_ONPROFILENAMECHANGED_OFFSET UNITYSDK_OFFSET(0xCDD9080)
#define LOOKDEVVISUALEDITOR_ONTIMEOFDAYCHANGE_OFFSET UNITYSDK_OFFSET(0xCDD70D0)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED10_OFFSET UNITYSDK_OFFSET(0xCDDBB30)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED11_OFFSET UNITYSDK_OFFSET(0xCDD7260)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED12_OFFSET UNITYSDK_OFFSET(0xCDDB510)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED13_OFFSET UNITYSDK_OFFSET(0xCDD66A0)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED14_OFFSET UNITYSDK_OFFSET(0xCDD9A40)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED15_OFFSET UNITYSDK_OFFSET(0xCDD8E20)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED16_OFFSET UNITYSDK_OFFSET(0xCDD8390)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED17_OFFSET UNITYSDK_OFFSET(0xCDD4CA0)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED18_OFFSET UNITYSDK_OFFSET(0xCDD84C0)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED19_OFFSET UNITYSDK_OFFSET(0xCDDBD00)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED1_OFFSET UNITYSDK_OFFSET(0xCDD78F0)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED20_OFFSET UNITYSDK_OFFSET(0xCDDA770)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED2_OFFSET UNITYSDK_OFFSET(0xCDD7A20)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED3_OFFSET UNITYSDK_OFFSET(0xCDDBFC0)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED4_OFFSET UNITYSDK_OFFSET(0xCDD8F50)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED5_OFFSET UNITYSDK_OFFSET(0xCDD8690)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED6_OFFSET UNITYSDK_OFFSET(0xCDD53A0)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED7_OFFSET UNITYSDK_OFFSET(0xCDDA000)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED8_OFFSET UNITYSDK_OFFSET(0xCDDA1E0)
#define LOOKDEVVISUALEDITOR_ONVALUECHANGED9_OFFSET UNITYSDK_OFFSET(0xCDDAD10)
#define LOOKDEVVISUALEDITOR_RESETCAMERAFULLBODY_OFFSET UNITYSDK_OFFSET(0xCDD6EF0)
#define LOOKDEVVISUALEDITOR_RESETCAMERAHEAD_OFFSET UNITYSDK_OFFSET(0xCDDA310)
#define LOOKDEVVISUALEDITOR_RESETCAMERALOWERBODY_OFFSET UNITYSDK_OFFSET(0xCDD9610)
#define LOOKDEVVISUALEDITOR_RESETCAMERANPC_OFFSET UNITYSDK_OFFSET(0xCDD9150)
#define LOOKDEVVISUALEDITOR_RESETCAMERAROOM_OFFSET UNITYSDK_OFFSET(0xCDD8100)
#define LOOKDEVVISUALEDITOR_RESETCAMERAUPPERBODY_OFFSET UNITYSDK_OFFSET(0xCDDB2A0)
#define LOOKDEVVISUALEDITOR_RESETMANAGER_OFFSET UNITYSDK_OFFSET(0xCDD71A0)
#define LOOKDEVVISUALEDITOR_RESETPLAYERTODEFAULTCLOTH_OFFSET UNITYSDK_OFFSET(0xCDDA8A0)
#define LOOKDEVVISUALEDITOR_RESTORETODEFAULT_OFFSET UNITYSDK_OFFSET(0xCDDAA10)
#define LOOKDEVVISUALEDITOR_SAVEALLPRESET_OFFSET UNITYSDK_OFFSET(0xCDDB470)
#define LOOKDEVVISUALEDITOR_SHOWDEFAULTCLOTHUI_1_OFFSET UNITYSDK_OFFSET(0xCDD9B70)
#define LOOKDEVVISUALEDITOR_SHOWDEFAULTCLOTHUI_OFFSET UNITYSDK_OFFSET(0xCDD87C0)
#define LOOKDEVVISUALEDITOR_TOGGLECAMERALOCK_OFFSET UNITYSDK_OFFSET(0xCDDAF80)
#define LOOKDEVVISUALEDITOR_UPDATECLOTHPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xCDD6DA0)
#define LOOKDEVVISUALEDITOR_UPDATENPCFACEDIRECTION_OFFSET UNITYSDK_OFFSET(0xCDD9740)
#define LOOKDEVVISUALEDITOR_UPDATEPLAYERFACEDIRECTION_OFFSET UNITYSDK_OFFSET(0xCDDA650)
#define LOOKDEVVISUALEDITOR_UPDATEZOFFSET_OFFSET UNITYSDK_OFFSET(0xCDDB180)
#define LOOKDEVVISUALEDITOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDD67D0)
#define LOOKDEVVISUALEDITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCDD54D0)

inline static constexpr unsigned int LookDevVisualEditor_TypeDefinitionIndex = 16318;

class LookDevVisualEditor : public ::UnityEngine::MonoBehaviour
{
public:
	static ::A6C8DFCEAF1850E8<::System::Object*>** StaticGet_DefaultWearableItem()
	{
		return (::A6C8DFCEAF1850E8<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LookDevVisualEditor_TypeDefinitionIndex)->GetStaticField(0x10238, 2);
	}
	static ::A6C8DFCEAF1850E8<::System::Int32>** StaticGet_DefaultCategoryItem()
	{
		return (::A6C8DFCEAF1850E8<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LookDevVisualEditor_TypeDefinitionIndex)->GetStaticField(0x10240, 2);
	}
	static ::LookDevVisualEditor_DisplayedWearable* StaticGet_DefaultDisplayedWearable()
	{
		return (::LookDevVisualEditor_DisplayedWearable*)Il2CppClass::FromTypeDefinitionIndex(LookDevVisualEditor_TypeDefinitionIndex)->GetStaticField(0x10248, 2);
	}
	// static const ::System::String* CameraMenuPathRoot; // 0x0
	// static const ::System::String* ColorMenuPathRoot; // 0x0
	// static const ::System::String* EnviroPathRoot; // 0x0
	// static const ::System::String* NPCMenuPathRoot; // 0x0
	// static const ::System::String* WearableMenuPathRoot; // 0x0
	::System::Single zOffset; // 0x20
	::System::Single PlayerFaceAngle; // 0x24
	::System::Single NpcFaceAngle; // 0x28
	::System::Byte _padding0[0x4];
	::System::String* LockedStatus; // 0x30
	::System::String* CameraPosition; // 0x38
	::ClothPresetGenConfigSO* clothPresetGenConfig; // 0x40
	::System::Collections::Generic::List_1<::ClothPresetConfig*>* clothPresetConfigs; // 0x48
	::System::Collections::Generic::List_1<::ClothPresetGroupConfig*>* clothPresetGroups; // 0x50
	::System::Collections::Generic::List_1<::ClothPresetGenConfigGroup*>* genGroups; // 0x58
	::System::Collections::Generic::List_1<::System::UInt32>* ToCreateConfig; // 0x60
	::LookDevVisualManager* VisualManager; // 0x68
	::System::String* ProfileName; // 0x70
	::System::Single TimeOfDay; // 0x78
	::System::Byte _padding1[0x4];
	::System::String* NpcName; // 0x80
	::System::Int32 _Category1; // 0x88
	::System::Byte _padding2[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable1; // 0x90
	::System::Int32 _Category2; // 0xA0
	::System::Byte _padding3[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable2; // 0xA8
	::System::Int32 _Category3; // 0xB8
	::System::Byte _padding4[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable3; // 0xC0
	::System::Int32 _Category4; // 0xD0
	::System::Byte _padding5[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable4; // 0xD8
	::System::Int32 _Category5; // 0xE8
	::System::Byte _padding6[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable5; // 0xF0
	::System::Int32 _Category6; // 0x100
	::System::Byte _padding7[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable6; // 0x108
	::System::Int32 _Category7; // 0x118
	::System::Byte _padding8[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable7; // 0x120
	::System::Int32 _Category8; // 0x130
	::System::Byte _padding9[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable8; // 0x138
	::System::Int32 _Category9; // 0x148
	::System::Byte _padding10[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable9; // 0x150
	::System::Int32 _Category10; // 0x160
	::System::Byte _padding11[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable10; // 0x168
	::System::Int32 _Category11; // 0x178
	::System::Byte _padding12[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable11; // 0x180
	::System::Int32 _Category12; // 0x190
	::System::Byte _padding13[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable12; // 0x198
	::System::Int32 _Category13; // 0x1A8
	::System::Byte _padding14[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable13; // 0x1B0
	::System::Int32 _Category14; // 0x1C0
	::System::Byte _padding15[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable14; // 0x1C8
	::System::Int32 _Category15; // 0x1D8
	::System::Byte _padding16[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable15; // 0x1E0
	::System::Int32 _Category16; // 0x1F0
	::System::Byte _padding17[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable16; // 0x1F8
	::System::Int32 _Category17; // 0x208
	::System::Byte _padding18[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable17; // 0x210
	::System::Int32 _Category18; // 0x220
	::System::Byte _padding19[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable18; // 0x228
	::System::Int32 _Category19; // 0x238
	::System::Byte _padding20[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable19; // 0x240
	::System::Int32 _Category20; // 0x250
	::System::Byte _padding21[0x4];
	::LookDevVisualEditor_DisplayedWearable _wearable20; // 0x258
	::System::UInt32 _Cache1; // 0x268
	::System::Byte _padding22[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems1; // 0x270
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items1; // 0x278
	::System::UInt32 _Cache2; // 0x280
	::System::Byte _padding23[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems2; // 0x288
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items2; // 0x290
	::System::UInt32 _Cache3; // 0x298
	::System::Byte _padding24[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems3; // 0x2A0
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items3; // 0x2A8
	::System::UInt32 _Cache4; // 0x2B0
	::System::Byte _padding25[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems4; // 0x2B8
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items4; // 0x2C0
	::System::UInt32 _Cache5; // 0x2C8
	::System::Byte _padding26[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems5; // 0x2D0
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items5; // 0x2D8
	::System::UInt32 _Cache6; // 0x2E0
	::System::Byte _padding27[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems6; // 0x2E8
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items6; // 0x2F0
	::System::UInt32 _Cache7; // 0x2F8
	::System::Byte _padding28[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems7; // 0x300
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items7; // 0x308
	::System::UInt32 _Cache8; // 0x310
	::System::Byte _padding29[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems8; // 0x318
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items8; // 0x320
	::System::UInt32 _Cache9; // 0x328
	::System::Byte _padding30[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems9; // 0x330
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items9; // 0x338
	::System::UInt32 _Cache10; // 0x340
	::System::Byte _padding31[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems10; // 0x348
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items10; // 0x350
	::System::UInt32 _Cache11; // 0x358
	::System::Byte _padding32[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems11; // 0x360
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items11; // 0x368
	::System::UInt32 _Cache12; // 0x370
	::System::Byte _padding33[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems12; // 0x378
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items12; // 0x380
	::System::UInt32 _Cache13; // 0x388
	::System::Byte _padding34[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems13; // 0x390
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items13; // 0x398
	::System::UInt32 _Cache14; // 0x3A0
	::System::Byte _padding35[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems14; // 0x3A8
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items14; // 0x3B0
	::System::UInt32 _Cache15; // 0x3B8
	::System::Byte _padding36[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems15; // 0x3C0
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items15; // 0x3C8
	::System::UInt32 _Cache16; // 0x3D0
	::System::Byte _padding37[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems16; // 0x3D8
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items16; // 0x3E0
	::System::UInt32 _Cache17; // 0x3E8
	::System::Byte _padding38[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems17; // 0x3F0
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items17; // 0x3F8
	::System::UInt32 _Cache18; // 0x400
	::System::Byte _padding39[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems18; // 0x408
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items18; // 0x410
	::System::UInt32 _Cache19; // 0x418
	::System::Byte _padding40[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems19; // 0x420
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items19; // 0x428
	::System::UInt32 _Cache20; // 0x430
	::System::Byte _padding41[0x4];
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems20; // 0x438
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items20; // 0x440

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR__CCTOR_OFFSET))();
	}

	::System::Void OnValueChanged17()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED17_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems4()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS4_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems7()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS7_OFFSET))(this);
	}

	::System::Void OnValueChanged6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED6_OFFSET))(this);
	}

	::System::Void OnValueChanged13()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED13_OFFSET))(this);
	}

	::System::Void DrawCreateConfigButton()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_DRAWCREATECONFIGBUTTON_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems17()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS17_OFFSET))(this);
	}

	::System::Void ResetCameraFullbody()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_RESETCAMERAFULLBODY_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems1()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS1_OFFSET))(this);
	}

	::System::Void OnTimeOfDayChange()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONTIMEOFDAYCHANGE_OFFSET))(this);
	}

	::E84BC4299F012E05<::System::Object*>* GetWearableItems(::System::Int32 FBBD065A85A77B8D, ::System::Int32 F81ABCD325BEFF3A)
	{
		return ((::E84BC4299F012E05<::System::Object*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETWEARABLEITEMS_OFFSET))(this, FBBD065A85A77B8D, F81ABCD325BEFF3A);
	}

	::System::Void ResetManager()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_RESETMANAGER_OFFSET))(this);
	}

	::System::Void OnValueChanged11()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED11_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems16()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS16_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems6()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS6_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems16()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS16_OFFSET))(this);
	}

	::System::Void UpdateClothPresetConfig()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_UPDATECLOTHPRESETCONFIG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems9()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS9_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems14()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS14_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems10()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS10_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems5()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS5_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems14()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS14_OFFSET))(this);
	}

	::System::Void OnValueChanged1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED1_OFFSET))(this);
	}

	::System::Void OnValueChanged2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED2_OFFSET))(this);
	}

	::System::Void OnControllerReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONCONTROLLERREADY_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems20()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS20_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems6()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS6_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems20()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS20_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems10()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS10_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems1()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS1_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems3()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS3_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems11()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS11_OFFSET))(this);
	}

	::System::Void ResetCameraRoom()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_RESETCAMERAROOM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems2()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS2_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems8()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS8_OFFSET))(this);
	}

	::System::Void OnValueChanged16()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED16_OFFSET))(this);
	}

	::System::Void OnValueChanged18()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED18_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems12()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS12_OFFSET))(this);
	}

	::System::Void OnValueChanged5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED5_OFFSET))(this);
	}

	::System::Void ShowDefaultClothUI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_SHOWDEFAULTCLOTHUI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems7()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS7_OFFSET))(this);
	}

	::System::Void OnValueChanged15()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED15_OFFSET))(this);
	}

	::System::Void OnValueChanged4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED4_OFFSET))(this);
	}

	::System::Void OnProfileNameChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONPROFILENAMECHANGED_OFFSET))(this);
	}

	::System::Void ResetCameraNpc()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_RESETCAMERANPC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems18()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS18_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems8()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS8_OFFSET))(this);
	}

	::System::Void Init(::LookDevVisualManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevVisualManager*))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_INIT_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void ResetCameraLowerbody()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_RESETCAMERALOWERBODY_OFFSET))(this);
	}

	::System::Void UpdateNpcFaceDirection()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_UPDATENPCFACEDIRECTION_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems17()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS17_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems5()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS5_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems11()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS11_OFFSET))(this);
	}

	::System::Void OnValueChanged14()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED14_OFFSET))(this);
	}

	::System::Void ShowDefaultClothUI_1(::System::Collections::Generic::List_1<::System::UInt32>* A65D1E500A5D2F86)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_SHOWDEFAULTCLOTHUI_1_OFFSET))(this, A65D1E500A5D2F86);
	}

	::System::Void OnValueChanged7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED7_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems15()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS15_OFFSET))(this);
	}

	::System::Void OnValueChanged8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED8_OFFSET))(this);
	}

	::System::Void ResetCameraHead()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_RESETCAMERAHEAD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems19()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS19_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems13()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS13_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems12()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS12_OFFSET))(this);
	}

	::System::Void UpdatePlayerFaceDirection()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_UPDATEPLAYERFACEDIRECTION_OFFSET))(this);
	}

	::System::Void OnValueChanged20()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED20_OFFSET))(this);
	}

	::System::Void ResetPlayerToDefaultCloth()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_RESETPLAYERTODEFAULTCLOTH_OFFSET))(this);
	}

	::System::Void OnValueChanged9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED9_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems4()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS4_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems18()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS18_OFFSET))(this);
	}

	::System::Void ToggleCameraLock()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_TOGGLECAMERALOCK_OFFSET))(this);
	}

	::System::Void UpdateZOffset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_UPDATEZOFFSET_OFFSET))(this);
	}

	::System::Void ResetCameraUpperbody()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_RESETCAMERAUPPERBODY_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems9()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS9_OFFSET))(this);
	}

	::System::Void SaveAllPreset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_SAVEALLPRESET_OFFSET))(this);
	}

	::System::Void OnValueChanged12()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED12_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems2()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS2_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems13()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS13_OFFSET))(this);
	}

	::System::Collections::IEnumerator* DelaySetTime()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_DELAYSETTIME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems3()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETITEMS3_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::String*>*>* GetNPCNames()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETNPCNAMES_OFFSET))(this);
	}

	::System::Void OnNpcChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONNPCCHANGED_OFFSET))(this);
	}

	::System::Void OnValueChanged10()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED10_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems15()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS15_OFFSET))(this);
	}

	::System::Void OnValueChanged19()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED19_OFFSET))(this);
	}

	::E84BC4299F012E05<::System::String*>* GetAllProfilesName()
	{
		return ((::E84BC4299F012E05<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETALLPROFILESNAME_OFFSET))(this);
	}

	::System::Void OnValueChanged3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_ONVALUECHANGED3_OFFSET))(this);
	}

	::System::Void CreateNpc()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_CREATENPC_OFFSET))(this);
	}

	::E84BC4299F012E05<::System::Int32>* GetCategoryItems(::System::Int32 FBBD065A85A77B8D)
	{
		return ((::E84BC4299F012E05<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS_OFFSET))(this, FBBD065A85A77B8D);
	}

	::System::Void RestoreToDefault()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_RESTORETODEFAULT_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems19()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_GETCATEGORYITEMS19_OFFSET))(this);
	}
};
