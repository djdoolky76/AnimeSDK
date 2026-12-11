#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LookDevVisualEditor_DisplayedWearable.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class PlayerSyncData; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;
template <typename T> class E84BC4299F012E05;

#define PV_MONOPVPLAYERVISUAL_APPENDCOLOR_OFFSET UNITYSDK_OFFSET(0x9D89450)
#define PV_MONOPVPLAYERVISUAL_APPENDSTYLE_OFFSET UNITYSDK_OFFSET(0x9D89290)
#define PV_MONOPVPLAYERVISUAL_APPENDWEARABLE_OFFSET UNITYSDK_OFFSET(0x9D88FF0)
#define PV_MONOPVPLAYERVISUAL_APPLYEYEBROWCOLOR_OFFSET UNITYSDK_OFFSET(0x9D87F80)
#define PV_MONOPVPLAYERVISUAL_BUILDPLAYERSYNCDATA_OFFSET UNITYSDK_OFFSET(0x9D88CA0)
#define PV_MONOPVPLAYERVISUAL_COPYTO_OFFSET UNITYSDK_OFFSET(0x9D8D320)
#define PV_MONOPVPLAYERVISUAL_ENSUREDYEINGMODULE_OFFSET UNITYSDK_OFFSET(0x9D850A0)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS10_OFFSET UNITYSDK_OFFSET(0x9D84710)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS11_OFFSET UNITYSDK_OFFSET(0x9D86CF0)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS12_OFFSET UNITYSDK_OFFSET(0x9D88550)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS13_OFFSET UNITYSDK_OFFSET(0x9D86C50)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS14_OFFSET UNITYSDK_OFFSET(0x9D853A0)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS15_OFFSET UNITYSDK_OFFSET(0x9D8E3A0)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS16_OFFSET UNITYSDK_OFFSET(0x9D87660)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS17_OFFSET UNITYSDK_OFFSET(0x9D8E930)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS18_OFFSET UNITYSDK_OFFSET(0x9D8D120)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS19_OFFSET UNITYSDK_OFFSET(0x9D8C950)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS1_OFFSET UNITYSDK_OFFSET(0x9D8E300)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS20_OFFSET UNITYSDK_OFFSET(0x9D841C0)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS21_OFFSET UNITYSDK_OFFSET(0x9D85660)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS22_OFFSET UNITYSDK_OFFSET(0x9D85300)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS2_OFFSET UNITYSDK_OFFSET(0x9D847B0)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS3_OFFSET UNITYSDK_OFFSET(0x9D8EA80)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS4_OFFSET UNITYSDK_OFFSET(0x9D87170)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS5_OFFSET UNITYSDK_OFFSET(0x9D8EE40)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS6_OFFSET UNITYSDK_OFFSET(0x9D8E1C0)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS7_OFFSET UNITYSDK_OFFSET(0x9D8E5B0)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS8_OFFSET UNITYSDK_OFFSET(0x9D8B4B0)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS9_OFFSET UNITYSDK_OFFSET(0x9D89980)
#define PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D84260)
#define PV_MONOPVPLAYERVISUAL_GETEFFECTIVEEYECOLORBLOCKID_OFFSET UNITYSDK_OFFSET(0x9D8B610)
#define PV_MONOPVPLAYERVISUAL_GETEYEBROWCOLOR_OFFSET UNITYSDK_OFFSET(0x9D8B400)
#define PV_MONOPVPLAYERVISUAL_GETEYECOLOR_OFFSET UNITYSDK_OFFSET(0x9D89AE0)
#define PV_MONOPVPLAYERVISUAL_GETHAIRCOLOR_OFFSET UNITYSDK_OFFSET(0x9D8D270)
#define PV_MONOPVPLAYERVISUAL_GETITEMS10_OFFSET UNITYSDK_OFFSET(0x9D84BB0)
#define PV_MONOPVPLAYERVISUAL_GETITEMS11_OFFSET UNITYSDK_OFFSET(0x9D8B350)
#define PV_MONOPVPLAYERVISUAL_GETITEMS12_OFFSET UNITYSDK_OFFSET(0x9D8D070)
#define PV_MONOPVPLAYERVISUAL_GETITEMS13_OFFSET UNITYSDK_OFFSET(0x9D89F20)
#define PV_MONOPVPLAYERVISUAL_GETITEMS14_OFFSET UNITYSDK_OFFSET(0x9D88B30)
#define PV_MONOPVPLAYERVISUAL_GETITEMS15_OFFSET UNITYSDK_OFFSET(0x9D86270)
#define PV_MONOPVPLAYERVISUAL_GETITEMS16_OFFSET UNITYSDK_OFFSET(0x9D8E9D0)
#define PV_MONOPVPLAYERVISUAL_GETITEMS17_OFFSET UNITYSDK_OFFSET(0x9D8C7F0)
#define PV_MONOPVPLAYERVISUAL_GETITEMS18_OFFSET UNITYSDK_OFFSET(0x9D87210)
#define PV_MONOPVPLAYERVISUAL_GETITEMS19_OFFSET UNITYSDK_OFFSET(0x9D8C530)
#define PV_MONOPVPLAYERVISUAL_GETITEMS1_OFFSET UNITYSDK_OFFSET(0x9D8E500)
#define PV_MONOPVPLAYERVISUAL_GETITEMS20_OFFSET UNITYSDK_OFFSET(0x9D8C740)
#define PV_MONOPVPLAYERVISUAL_GETITEMS21_OFFSET UNITYSDK_OFFSET(0x9D8C690)
#define PV_MONOPVPLAYERVISUAL_GETITEMS22_OFFSET UNITYSDK_OFFSET(0x9D84490)
#define PV_MONOPVPLAYERVISUAL_GETITEMS2_OFFSET UNITYSDK_OFFSET(0x9D89680)
#define PV_MONOPVPLAYERVISUAL_GETITEMS3_OFFSET UNITYSDK_OFFSET(0x9D855B0)
#define PV_MONOPVPLAYERVISUAL_GETITEMS4_OFFSET UNITYSDK_OFFSET(0x9D89B90)
#define PV_MONOPVPLAYERVISUAL_GETITEMS5_OFFSET UNITYSDK_OFFSET(0x9D8D1C0)
#define PV_MONOPVPLAYERVISUAL_GETITEMS6_OFFSET UNITYSDK_OFFSET(0x9D898D0)
#define PV_MONOPVPLAYERVISUAL_GETITEMS7_OFFSET UNITYSDK_OFFSET(0x9D8CAB0)
#define PV_MONOPVPLAYERVISUAL_GETITEMS8_OFFSET UNITYSDK_OFFSET(0x9D8C8A0)
#define PV_MONOPVPLAYERVISUAL_GETITEMS9_OFFSET UNITYSDK_OFFSET(0x9D89C40)
#define PV_MONOPVPLAYERVISUAL_GETSKINCOLOR_OFFSET UNITYSDK_OFFSET(0x9D8E660)
#define PV_MONOPVPLAYERVISUAL_GETSKINSTYLEITEMS_OFFSET UNITYSDK_OFFSET(0x9D86320)
#define PV_MONOPVPLAYERVISUAL_GETSTYLEREGIONCOLORITEMS_OFFSET UNITYSDK_OFFSET(0x9D84CA0)
#define PV_MONOPVPLAYERVISUAL_GETWEARABLEITEMS_OFFSET UNITYSDK_OFFSET(0x9D84540)
#define PV_MONOPVPLAYERVISUAL_INITENTITY_OFFSET UNITYSDK_OFFSET(0x9D87490)
#define PV_MONOPVPLAYERVISUAL_INITTEXTMAPONLY_OFFSET UNITYSDK_OFFSET(0x9D85440)
#define PV_MONOPVPLAYERVISUAL_INNERCHANGECOLOR_OFFSET UNITYSDK_OFFSET(0x9D885F0)
#define PV_MONOPVPLAYERVISUAL_INNERCHANGESTYLECOLOR_OFFSET UNITYSDK_OFFSET(0x9D88940)
#define PV_MONOPVPLAYERVISUAL_INNERCHANGEWEARABLE_OFFSET UNITYSDK_OFFSET(0x9D84910)
#define PV_MONOPVPLAYERVISUAL_ONCOLORCHANGED_OFFSET UNITYSDK_OFFSET(0x9D85FB0)
#define PV_MONOPVPLAYERVISUAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9D8EBE0)
#define PV_MONOPVPLAYERVISUAL_ONEYEBROWCOLORCHANGED_OFFSET UNITYSDK_OFFSET(0x9D89E70)
#define PV_MONOPVPLAYERVISUAL_ONEYECOLORCHANGED_OFFSET UNITYSDK_OFFSET(0x9D8E880)
#define PV_MONOPVPLAYERVISUAL_ONHAIRCOLORCHANGED_OFFSET UNITYSDK_OFFSET(0x9D8C5E0)
#define PV_MONOPVPLAYERVISUAL_ONREMOVEAVATARCHANGED_OFFSET UNITYSDK_OFFSET(0x9D872C0)
#define PV_MONOPVPLAYERVISUAL_ONSKINCOLORCHANGED_OFFSET UNITYSDK_OFFSET(0x9D8E260)
#define PV_MONOPVPLAYERVISUAL_ONSTYLECOLORCHANGED_OFFSET UNITYSDK_OFFSET(0x9D87C30)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED10_OFFSET UNITYSDK_OFFSET(0x9D85180)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED11_OFFSET UNITYSDK_OFFSET(0x9D86D90)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED12_OFFSET UNITYSDK_OFFSET(0x9D8B6B0)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED13_OFFSET UNITYSDK_OFFSET(0x9D85240)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED14_OFFSET UNITYSDK_OFFSET(0x9D84850)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED15_OFFSET UNITYSDK_OFFSET(0x9D8B550)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED16_OFFSET UNITYSDK_OFFSET(0x9D8CB60)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED17_OFFSET UNITYSDK_OFFSET(0x9D873D0)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED18_OFFSET UNITYSDK_OFFSET(0x9D89DB0)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED19_OFFSET UNITYSDK_OFFSET(0x9D8E440)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED1_OFFSET UNITYSDK_OFFSET(0x9D8E700)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED20_OFFSET UNITYSDK_OFFSET(0x9D854F0)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED21_OFFSET UNITYSDK_OFFSET(0x9D89A20)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED22_OFFSET UNITYSDK_OFFSET(0x9D88BE0)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED2_OFFSET UNITYSDK_OFFSET(0x9D887C0)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED3_OFFSET UNITYSDK_OFFSET(0x9D8EB20)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED4_OFFSET UNITYSDK_OFFSET(0x9D89CF0)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED5_OFFSET UNITYSDK_OFFSET(0x9D85700)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED6_OFFSET UNITYSDK_OFFSET(0x9D84AF0)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED7_OFFSET UNITYSDK_OFFSET(0x9D88880)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED8_OFFSET UNITYSDK_OFFSET(0x9D8E7C0)
#define PV_MONOPVPLAYERVISUAL_ONVALUECHANGED9_OFFSET UNITYSDK_OFFSET(0x9D8C9F0)
#define PV_MONOPVPLAYERVISUAL_ONWEARABLECHANGED_OFFSET UNITYSDK_OFFSET(0x9D87700)
#define PV_MONOPVPLAYERVISUAL_PUTONDEFAULT_OFFSET UNITYSDK_OFFSET(0x9D8D730)
#define PV_MONOPVPLAYERVISUAL_REPLACENEW_OFFSET UNITYSDK_OFFSET(0x9D89730)
#define PV_MONOPVPLAYERVISUAL_RESTORETODEFAULT_OFFSET UNITYSDK_OFFSET(0x9D86E50)
#define PV_MONOPVPLAYERVISUAL_SHOWDEFAULTCLOTHUI_OFFSET UNITYSDK_OFFSET(0x9D8DC20)
#define PV_MONOPVPLAYERVISUAL_TRYGETCATEGORYITEM_OFFSET UNITYSDK_OFFSET(0x9D857D0)
#define PV_MONOPVPLAYERVISUAL_TRYGETWEARABLEITEM_OFFSET UNITYSDK_OFFSET(0x9D8B780)
#define PV_MONOPVPLAYERVISUAL_WEARABLECURRENT_OFFSET UNITYSDK_OFFSET(0x9D8CC20)
#define PV_MONOPVPLAYERVISUAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D84C60)
#define PV_MONOPVPLAYERVISUAL__CTOR_OFFSET UNITYSDK_OFFSET(0x9D89FD0)

namespace PV
{
	inline static constexpr unsigned int MonoPVPlayerVisual_TypeDefinitionIndex = 22975;

	class MonoPVPlayerVisual : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::LookDevVisualEditor_DisplayedWearable* StaticGet_DefaultDisplayedWearable()
		{
			return (::LookDevVisualEditor_DisplayedWearable*)Il2CppClass::FromTypeDefinitionIndex(MonoPVPlayerVisual_TypeDefinitionIndex)->GetStaticField(0x91D0, 2);
		}
		// static const ::System::String* ColorMenuPathRoot; // 0x0
		// static const ::System::UInt32 SkinStyleUnlockType = 0x8; // 0x0
		// static const ::System::String* WearableMenuPathRoot; // 0x0
		::System::Boolean removeAvatar; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 SkinColor; // 0x24
		::System::UInt32 EyeColor; // 0x28
		::System::UInt32 EyeBallColor; // 0x2C
		::System::UInt32 HairColor; // 0x30
		::System::UInt32 EyebrowColor; // 0x34
		::miHoYo::HYG::Entities::Entity _playerEntity; // 0x38
		::System::Int32 _Category1; // 0x48
		::System::Byte _padding1[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable1; // 0x50
		::System::Int32 _Category2; // 0x60
		::System::Byte _padding2[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable2; // 0x68
		::System::Int32 _Category3; // 0x78
		::System::Byte _padding3[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable3; // 0x80
		::System::Int32 _Category4; // 0x90
		::System::Byte _padding4[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable4; // 0x98
		::System::Int32 _Category5; // 0xA8
		::System::Byte _padding5[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable5; // 0xB0
		::System::Int32 _Category6; // 0xC0
		::System::Byte _padding6[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable6; // 0xC8
		::System::Int32 _Category7; // 0xD8
		::System::Byte _padding7[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable7; // 0xE0
		::System::Int32 _Category8; // 0xF0
		::System::Byte _padding8[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable8; // 0xF8
		::System::Int32 _Category9; // 0x108
		::System::Byte _padding9[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable9; // 0x110
		::System::Int32 _Category10; // 0x120
		::System::Byte _padding10[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable10; // 0x128
		::System::Int32 _Category11; // 0x138
		::System::Byte _padding11[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable11; // 0x140
		::System::Int32 _Category12; // 0x150
		::System::Byte _padding12[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable12; // 0x158
		::System::Int32 _Category13; // 0x168
		::System::Byte _padding13[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable13; // 0x170
		::System::Int32 _Category14; // 0x180
		::System::Byte _padding14[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable14; // 0x188
		::System::Int32 _Category15; // 0x198
		::System::Byte _padding15[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable15; // 0x1A0
		::System::Int32 _Category16; // 0x1B0
		::System::Byte _padding16[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable16; // 0x1B8
		::System::Int32 _Category17; // 0x1C8
		::System::Byte _padding17[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable17; // 0x1D0
		::System::Int32 _Category18; // 0x1E0
		::System::Byte _padding18[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable18; // 0x1E8
		::System::Int32 _Category19; // 0x1F8
		::System::Byte _padding19[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable19; // 0x200
		::System::Int32 _Category20; // 0x210
		::System::Byte _padding20[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable20; // 0x218
		::System::Int32 _Category21; // 0x228
		::System::Byte _padding21[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable21; // 0x230
		::System::Int32 _Category22; // 0x240
		::System::Byte _padding22[0x4];
		::LookDevVisualEditor_DisplayedWearable _wearable22; // 0x248
		::System::UInt32 _Cache1; // 0x258
		::System::Byte _padding23[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems1; // 0x260
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items1; // 0x268
		::System::UInt32 _Cache2; // 0x270
		::System::Byte _padding24[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems2; // 0x278
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items2; // 0x280
		::System::UInt32 _Cache3; // 0x288
		::System::Byte _padding25[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems3; // 0x290
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items3; // 0x298
		::System::UInt32 _Cache4; // 0x2A0
		::System::Byte _padding26[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems4; // 0x2A8
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items4; // 0x2B0
		::System::UInt32 _Cache5; // 0x2B8
		::System::Byte _padding27[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems5; // 0x2C0
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items5; // 0x2C8
		::System::UInt32 _Cache6; // 0x2D0
		::System::Byte _padding28[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems6; // 0x2D8
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items6; // 0x2E0
		::System::UInt32 _Cache7; // 0x2E8
		::System::Byte _padding29[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems7; // 0x2F0
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items7; // 0x2F8
		::System::UInt32 _Cache8; // 0x300
		::System::Byte _padding30[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems8; // 0x308
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items8; // 0x310
		::System::UInt32 _Cache9; // 0x318
		::System::Byte _padding31[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems9; // 0x320
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items9; // 0x328
		::System::UInt32 _Cache10; // 0x330
		::System::Byte _padding32[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems10; // 0x338
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items10; // 0x340
		::System::UInt32 _Cache11; // 0x348
		::System::Byte _padding33[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems11; // 0x350
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items11; // 0x358
		::System::UInt32 _Cache12; // 0x360
		::System::Byte _padding34[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems12; // 0x368
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items12; // 0x370
		::System::UInt32 _Cache13; // 0x378
		::System::Byte _padding35[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems13; // 0x380
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items13; // 0x388
		::System::UInt32 _Cache14; // 0x390
		::System::Byte _padding36[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems14; // 0x398
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items14; // 0x3A0
		::System::UInt32 _Cache15; // 0x3A8
		::System::Byte _padding37[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems15; // 0x3B0
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items15; // 0x3B8
		::System::UInt32 _Cache16; // 0x3C0
		::System::Byte _padding38[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems16; // 0x3C8
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items16; // 0x3D0
		::System::UInt32 _Cache17; // 0x3D8
		::System::Byte _padding39[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems17; // 0x3E0
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items17; // 0x3E8
		::System::UInt32 _Cache18; // 0x3F0
		::System::Byte _padding40[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems18; // 0x3F8
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items18; // 0x400
		::System::UInt32 _Cache19; // 0x408
		::System::Byte _padding41[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems19; // 0x410
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items19; // 0x418
		::System::UInt32 _Cache20; // 0x420
		::System::Byte _padding42[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems20; // 0x428
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items20; // 0x430
		::System::UInt32 _Cache21; // 0x438
		::System::Byte _padding43[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems21; // 0x440
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items21; // 0x448
		::System::UInt32 _Cache22; // 0x450
		::System::Byte _padding44[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _CategoryItems22; // 0x458
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _Items22; // 0x460

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems20()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS20_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems22()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS22_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems10()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS10_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems2()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS2_OFFSET))(this);
		}

		::System::Void OnValueChanged14()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED14_OFFSET))(this);
		}

		::System::Void OnValueChanged6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED6_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems10()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS10_OFFSET))(this);
		}

		::E84BC4299F012E05<::System::UInt32>* GetStyleRegionColorItems(::System::UInt32 F1F319980FADE31B, ::System::UInt32 FB4A3C55DE66C4A2)
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETSTYLEREGIONCOLORITEMS_OFFSET))(this, F1F319980FADE31B, FB4A3C55DE66C4A2);
		}

		::System::Void OnValueChanged10()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED10_OFFSET))(this);
		}

		::System::Void OnValueChanged13()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED13_OFFSET))(this);
		}

		static ::System::Void EnsureDyeingModule()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ENSUREDYEINGMODULE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems22()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS22_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems14()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS14_OFFSET))(this);
		}

		static ::System::Void InitTextMapOnly()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_INITTEXTMAPONLY_OFFSET))();
		}

		::System::Void OnValueChanged20()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED20_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems3()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS3_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems21()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS21_OFFSET))(this);
		}

		::System::Void OnValueChanged5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED5_OFFSET))(this);
		}

		::E84BC4299F012E05<::System::Int32>* GetCategoryItems(::System::Int32 FBBD065A85A77B8D)
		{
			return ((::E84BC4299F012E05<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS_OFFSET))(this, FBBD065A85A77B8D);
		}

		::System::Void OnColorChanged(::System::UInt32 A0D6E4887BEFDEC1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONCOLORCHANGED_OFFSET))(this, A0D6E4887BEFDEC1);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems15()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS15_OFFSET))(this);
		}

		::E84BC4299F012E05<::System::UInt32>* GetSkinStyleItems()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETSKINSTYLEITEMS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems13()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS13_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems11()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS11_OFFSET))(this);
		}

		::System::Void OnValueChanged11()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED11_OFFSET))(this);
		}

		::System::Void RestoreToDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_RESTORETODEFAULT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems4()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS4_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems18()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS18_OFFSET))(this);
		}

		::System::Void OnRemoveAvatarChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONREMOVEAVATARCHANGED_OFFSET))(this);
		}

		::System::Void OnValueChanged17()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED17_OFFSET))(this);
		}

		::System::Void InitEntity(::miHoYo::HYG::Entities::Entity E6D56F1028422746)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_INITENTITY_OFFSET))(this, E6D56F1028422746);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems16()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS16_OFFSET))(this);
		}

		::System::Void OnWearableChanged(::System::UInt32 B9691324E8B96282, ::System::UInt32 EC58CCFA37CC4ED9)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONWEARABLECHANGED_OFFSET))(this, B9691324E8B96282, EC58CCFA37CC4ED9);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems12()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS12_OFFSET))(this);
		}

		::System::Void InnerChangeColor(::System::UInt32 E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_INNERCHANGECOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		::System::Void OnValueChanged2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED2_OFFSET))(this);
		}

		::System::Void OnValueChanged7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED7_OFFSET))(this);
		}

		::System::Void InnerChangeStyleColor(::System::UInt32 E886F6473D2F6F7C, ::System::UInt32 F1F319980FADE31B, ::System::UInt32 FB4A3C55DE66C4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_INNERCHANGESTYLECOLOR_OFFSET))(this, E886F6473D2F6F7C, F1F319980FADE31B, FB4A3C55DE66C4A2);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems14()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS14_OFFSET))(this);
		}

		::System::Void OnValueChanged22()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED22_OFFSET))(this);
		}

		::Proto::PlayerSyncData* BuildPlayerSyncData()
		{
			return ((::Proto::PlayerSyncData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_BUILDPLAYERSYNCDATA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems2()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS2_OFFSET))(this);
		}

		::System::Void ApplyEyebrowColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_APPLYEYEBROWCOLOR_OFFSET))(this);
		}

		::System::Void ReplaceNew()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_REPLACENEW_OFFSET))(this);
		}

		static ::System::Void AppendColor(::Proto::PlayerSyncData* B2C0156C54592964, ::System::UInt32 F1F319980FADE31B, ::System::UInt32 EAED615C2F9B180C)
		{
			return ((::System::Void(*)(::Proto::PlayerSyncData*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_APPENDCOLOR_OFFSET))(B2C0156C54592964, F1F319980FADE31B, EAED615C2F9B180C);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems6()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS6_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems9()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS9_OFFSET))(this);
		}

		::System::Void OnValueChanged21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED21_OFFSET))(this);
		}

		::E84BC4299F012E05<::System::UInt32>* GetEyeColor()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETEYECOLOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems4()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS4_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems9()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS9_OFFSET))(this);
		}

		::System::Void OnValueChanged4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED4_OFFSET))(this);
		}

		::System::Void OnValueChanged18()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED18_OFFSET))(this);
		}

		::System::Void OnEyebrowColorChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONEYEBROWCOLORCHANGED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems13()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS13_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems11()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS11_OFFSET))(this);
		}

		::E84BC4299F012E05<::System::UInt32>* GetEyebrowColor()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETEYEBROWCOLOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems8()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS8_OFFSET))(this);
		}

		::System::Void OnValueChanged15()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED15_OFFSET))(this);
		}

		::System::Void OnStyleColorChanged(::System::UInt32 E886F6473D2F6F7C, ::System::UInt32 F1F319980FADE31B, ::System::UInt32 FB4A3C55DE66C4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONSTYLECOLORCHANGED_OFFSET))(this, E886F6473D2F6F7C, F1F319980FADE31B, FB4A3C55DE66C4A2);
		}

		::System::UInt32 GetEffectiveEyeColorBlockId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETEFFECTIVEEYECOLORBLOCKID_OFFSET))(this);
		}

		::System::Void OnValueChanged12()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED12_OFFSET))(this);
		}

		::E84BC4299F012E05<::System::Object*>* GetWearableItems(::System::Int32 FBBD065A85A77B8D, ::System::Int32 F81ABCD325BEFF3A)
		{
			return ((::E84BC4299F012E05<::System::Object*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETWEARABLEITEMS_OFFSET))(this, FBBD065A85A77B8D, F81ABCD325BEFF3A);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems19()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS19_OFFSET))(this);
		}

		static ::System::Void AppendStyle(::Proto::PlayerSyncData* B2C0156C54592964, ::System::UInt32 F1F319980FADE31B)
		{
			return ((::System::Void(*)(::Proto::PlayerSyncData*, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_APPENDSTYLE_OFFSET))(B2C0156C54592964, F1F319980FADE31B);
		}

		static ::System::Void AppendWearable(::Proto::PlayerSyncData* B2C0156C54592964, ::System::UInt32 B470486F5D6F4D50)
		{
			return ((::System::Void(*)(::Proto::PlayerSyncData*, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_APPENDWEARABLE_OFFSET))(B2C0156C54592964, B470486F5D6F4D50);
		}

		::System::Void OnHairColorChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONHAIRCOLORCHANGED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems21()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS21_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems20()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS20_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems17()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS17_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems8()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS8_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems19()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS19_OFFSET))(this);
		}

		::System::Void OnValueChanged9()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED9_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems7()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS7_OFFSET))(this);
		}

		::System::Void OnValueChanged16()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED16_OFFSET))(this);
		}

		::System::Void WearableCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_WEARABLECURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems12()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS12_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems18()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS18_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems5()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS5_OFFSET))(this);
		}

		::E84BC4299F012E05<::System::UInt32>* GetHairColor()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETHAIRCOLOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>* TryGetWearableItem(::System::Int32 FBBD065A85A77B8D, ::System::Int32 F81ABCD325BEFF3A)
		{
			return ((::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_TRYGETWEARABLEITEM_OFFSET))(this, FBBD065A85A77B8D, F81ABCD325BEFF3A);
		}

		::System::Void CopyTo(::PV::MonoPVPlayerVisual* A7AC7920DD6AF4BE)
		{
			return ((::System::Void(*)(::PVOID, ::PV::MonoPVPlayerVisual*))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_COPYTO_OFFSET))(this, A7AC7920DD6AF4BE);
		}

		::System::Void PutOnDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_PUTONDEFAULT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems6()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS6_OFFSET))(this);
		}

		::System::Void OnSkinColorChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONSKINCOLORCHANGED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems1()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS1_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems15()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS15_OFFSET))(this);
		}

		::System::Void OnValueChanged19()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED19_OFFSET))(this);
		}

		::System::Void InnerChangeWearable(::System::UInt32 B9691324E8B96282, ::System::UInt32 EE465987409DC9E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_INNERCHANGEWEARABLE_OFFSET))(this, B9691324E8B96282, EE465987409DC9E0);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems1()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS1_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems7()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS7_OFFSET))(this);
		}

		::System::Void ShowDefaultClothUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_SHOWDEFAULTCLOTHUI_OFFSET))(this);
		}

		::E84BC4299F012E05<::System::UInt32>* GetSkinColor()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETSKINCOLOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>* TryGetCategoryItem(::System::Int32 FBBD065A85A77B8D)
		{
			return ((::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_TRYGETCATEGORYITEM_OFFSET))(this, FBBD065A85A77B8D);
		}

		::System::Void OnValueChanged1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED1_OFFSET))(this);
		}

		::System::Void OnValueChanged8()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED8_OFFSET))(this);
		}

		::System::Void OnEyeColorChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONEYECOLORCHANGED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems17()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS17_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetItems16()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETITEMS16_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems3()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS3_OFFSET))(this);
		}

		::System::Void OnValueChanged3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONVALUECHANGED3_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_ONENABLE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetCategoryItems5()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL_GETCATEGORYITEMS5_OFFSET))(this);
		}
	};
}
