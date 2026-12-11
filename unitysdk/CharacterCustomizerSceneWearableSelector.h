#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CharacterCustomizerSceneWearableSelector_DisplayedWearable.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class E1BB710B10BCFE96;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
template <typename T> class A6C8DFCEAF1850E8;

#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ARECONFIGSLOADED_OFFSET UNITYSDK_OFFSET(0x9D43C20)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x9D40010)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_CREATETHIRDCLASSIFYTOWEARABLE_OFFSET UNITYSDK_OFFSET(0x9D40FB0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_CREATEWEARABLEITEM_OFFSET UNITYSDK_OFFSET(0x9D415E0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_CREATEWEARABLESTRING_OFFSET UNITYSDK_OFFSET(0x9D417B0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETBOTTOMCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D40C40)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETBOTTOMITEMS_OFFSET UNITYSDK_OFFSET(0x9D41970)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D3E900)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETDRESSCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D40310)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETDRESSITEMS_OFFSET UNITYSDK_OFFSET(0x9D43CC0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETGLOVECATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D41520)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETGLOVEITEMS_OFFSET UNITYSDK_OFFSET(0x9D43FB0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETHAIRCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D41A30)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETHAIRITEMS_OFFSET UNITYSDK_OFFSET(0x9D3FA50)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETHEADGEARCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D3FF50)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETHEADGEARITEMS_OFFSET UNITYSDK_OFFSET(0x9D40A20)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSHOECATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D40250)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSHOEITEMS_OFFSET UNITYSDK_OFFSET(0x9D3F990)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSOCKCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D3FDD0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSOCKITEMS_OFFSET UNITYSDK_OFFSET(0x9D41AF0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSUITCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D3E840)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSUITITEMS_OFFSET UNITYSDK_OFFSET(0x9D3EF90)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETTOPCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D3FE90)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETTOPITEMS_OFFSET UNITYSDK_OFFSET(0x9D43EF0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETWEARABLEITEMS_OFFSET UNITYSDK_OFFSET(0x9D3F050)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x9D439E0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONBOTTOMCHANGED_OFFSET UNITYSDK_OFFSET(0x9D40530)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONDRESSCHANGED_OFFSET UNITYSDK_OFFSET(0x9D403D0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONGLOVECHANGED_OFFSET UNITYSDK_OFFSET(0x9D40D00)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONHAIRCHANGED_OFFSET UNITYSDK_OFFSET(0x9D406A0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONHEADGEARCHANGED_OFFSET UNITYSDK_OFFSET(0x9D43D80)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONSHOECHANGED_OFFSET UNITYSDK_OFFSET(0x9D44070)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONSOCKCHANGED_OFFSET UNITYSDK_OFFSET(0x9D408B0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONSUITCHANGED_OFFSET UNITYSDK_OFFSET(0x9D3FB10)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONTOPCHANGED_OFFSET UNITYSDK_OFFSET(0x9D43AC0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONWEARABLECHANGED_1_OFFSET UNITYSDK_OFFSET(0x9D3FC70)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONWEARABLECHANGED_OFFSET UNITYSDK_OFFSET(0x9D40AE0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_RELOADCATEGORYITEMS_OFFSET UNITYSDK_OFFSET(0x9D43110)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_RESET_OFFSET UNITYSDK_OFFSET(0x9D42B90)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_RESTORETODEFAULT_OFFSET UNITYSDK_OFFSET(0x9D400B0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_START_OFFSET UNITYSDK_OFFSET(0x9D40E70)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_UPDATEEMPTYSLOTS_OFFSET UNITYSDK_OFFSET(0x9D41BB0)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_UPDATEEMPTYSLOT_OFFSET UNITYSDK_OFFSET(0x9D40800)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x9D42250)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D3FD20)
#define CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x9D42330)

inline static constexpr unsigned int CharacterCustomizerSceneWearableSelector_TypeDefinitionIndex = 22870;

class CharacterCustomizerSceneWearableSelector : public ::System::Object
{
public:
	static ::CharacterCustomizerSceneWearableSelector_DisplayedWearable* StaticGet_DefaultDisplayedWearable()
	{
		return (::CharacterCustomizerSceneWearableSelector_DisplayedWearable*)Il2CppClass::FromTypeDefinitionIndex(CharacterCustomizerSceneWearableSelector_TypeDefinitionIndex)->GetStaticField(0x91A0, 2);
	}
	static ::A6C8DFCEAF1850E8<::System::Object*>** StaticGet_DefaultWearableItem()
	{
		return (::A6C8DFCEAF1850E8<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterCustomizerSceneWearableSelector_TypeDefinitionIndex)->GetStaticField(0x91B0, 2);
	}
	static ::A6C8DFCEAF1850E8<::System::Int32>** StaticGet_DefaultCategoryItem()
	{
		return (::A6C8DFCEAF1850E8<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CharacterCustomizerSceneWearableSelector_TypeDefinitionIndex)->GetStaticField(0x91B8, 2);
	}
	// static const ::System::String* WearableMenuPathRoot; // 0x0
	// static const ::System::String* HairLabel; // 0x0
	// static const ::System::String* SuitLabel; // 0x0
	// static const ::System::String* DressLabel; // 0x0
	// static const ::System::String* TopLabel; // 0x0
	// static const ::System::String* BottomLabel; // 0x0
	// static const ::System::String* ShoeLabel; // 0x0
	// static const ::System::String* SockLabel; // 0x0
	// static const ::System::String* GloveLabel; // 0x0
	// static const ::System::String* HeadgearLabel; // 0x0
	// static const ::System::Int32 HairId = 0x7; // 0x0
	// static const ::System::Int32 SuitId = 0x8; // 0x0
	// static const ::System::Int32 DressId = 0x9; // 0x0
	// static const ::System::Int32 TopId = 0xA; // 0x0
	// static const ::System::Int32 BottomId = 0xB; // 0x0
	// static const ::System::Int32 ShoeId = 0xC; // 0x0
	// static const ::System::Int32 SockId = 0xD; // 0x0
	// static const ::System::Int32 GloveId = 0xE; // 0x0
	// static const ::System::Int32 HeadgearId = 0xF; // 0x0
	::System::Int32 _hairCategory; // 0x10
	::System::Byte _padding0[0x4];
	::CharacterCustomizerSceneWearableSelector_DisplayedWearable _hair; // 0x18
	::System::Int32 _suitCategory; // 0x28
	::System::Byte _padding1[0x4];
	::CharacterCustomizerSceneWearableSelector_DisplayedWearable _suit; // 0x30
	::System::Int32 _dressCategory; // 0x40
	::System::Byte _padding2[0x4];
	::CharacterCustomizerSceneWearableSelector_DisplayedWearable _dress; // 0x48
	::System::Int32 _topCategory; // 0x58
	::System::Byte _padding3[0x4];
	::CharacterCustomizerSceneWearableSelector_DisplayedWearable _top; // 0x60
	::System::Int32 _bottomCategory; // 0x70
	::System::Byte _padding4[0x4];
	::CharacterCustomizerSceneWearableSelector_DisplayedWearable _bottom; // 0x78
	::System::Int32 _shoeCategory; // 0x88
	::System::Byte _padding5[0x4];
	::CharacterCustomizerSceneWearableSelector_DisplayedWearable _shoe; // 0x90
	::System::Int32 _sockCategory; // 0xA0
	::System::Byte _padding6[0x4];
	::CharacterCustomizerSceneWearableSelector_DisplayedWearable _sock; // 0xA8
	::System::Int32 _gloveCategory; // 0xB8
	::System::Byte _padding7[0x4];
	::CharacterCustomizerSceneWearableSelector_DisplayedWearable _glove; // 0xC0
	::System::Int32 _headgearCategory; // 0xD0
	::System::Byte _padding8[0x4];
	::CharacterCustomizerSceneWearableSelector_DisplayedWearable _headgear; // 0xD8
	::UnityEngine::Color HairColor; // 0xE8
	::UnityEngine::Color HairEndColor; // 0xF8
	::UnityEngine::Color EyeColor; // 0x108
	::System::Single TintStart; // 0x118
	::System::Byte _padding9[0x4];
	::UnityEngine::GameObject* _character; // 0x120
	::E1BB710B10BCFE96* _resourceManager; // 0x128
	::System::Boolean _hasStarted; // 0x130
	::System::Byte _padding10[0x3];
	::System::UInt32 _hairCache; // 0x134
	::System::UInt32 _suitCache; // 0x138
	::System::UInt32 _dressCache; // 0x13C
	::System::UInt32 _topCache; // 0x140
	::System::UInt32 _bottomCache; // 0x144
	::System::UInt32 _shoeCache; // 0x148
	::System::UInt32 _sockCache; // 0x14C
	::System::UInt32 _gloveCache; // 0x150
	::System::UInt32 _headgearCache; // 0x154
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _thirdClassifyToWearable; // 0x158
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _hairCategoryItems; // 0x160
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _suitCategoryItems; // 0x168
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _dressCategoryItems; // 0x170
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _topCategoryItems; // 0x178
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _bottomCategoryItems; // 0x180
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _shoeCategoryItems; // 0x188
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _sockCategoryItems; // 0x190
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _gloveCategoryItems; // 0x198
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* _headgearCategoryItems; // 0x1A0
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _hairItems; // 0x1A8
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _suitItems; // 0x1B0
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _dressItems; // 0x1B8
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _topItems; // 0x1C0
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _bottomItems; // 0x1C8
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _shoeItems; // 0x1D0
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _sockItems; // 0x1D8
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _gloveItems; // 0x1E0
	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* _headgearItems; // 0x1E8
	::System::Collections::Generic::List_1<::System::Object*>* DisplayWearables; // 0x1F0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetSuitCategoryItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSUITCATEGORYITEMS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetSuitItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSUITITEMS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetShoeItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSHOEITEMS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetHairItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETHAIRITEMS_OFFSET))(this);
	}

	::System::Void OnSuitChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONSUITCHANGED_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetSockCategoryItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSOCKCATEGORYITEMS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetTopCategoryItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETTOPCATEGORYITEMS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetHeadgearCategoryItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETHEADGEARCATEGORYITEMS_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_AWAKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetShoeCategoryItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSHOECATEGORYITEMS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetDressCategoryItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETDRESSCATEGORYITEMS_OFFSET))(this);
	}

	::System::Void OnDressChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONDRESSCHANGED_OFFSET))(this);
	}

	::System::Void OnBottomChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONBOTTOMCHANGED_OFFSET))(this);
	}

	::System::Void RestoreToDefault()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_RESTORETODEFAULT_OFFSET))(this);
	}

	::System::Void OnHairChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONHAIRCHANGED_OFFSET))(this);
	}

	::System::Void UpdateEmptySlot(::CharacterCustomizerSceneWearableSelector_DisplayedWearable& B9691324E8B96282, ::System::UInt32& EA5FCA61FB827CDF)
	{
		return ((::System::Void(*)(::PVOID, ::CharacterCustomizerSceneWearableSelector_DisplayedWearable&, ::System::UInt32&))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_UPDATEEMPTYSLOT_OFFSET))(this, B9691324E8B96282, EA5FCA61FB827CDF);
	}

	::System::Void OnSockChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONSOCKCHANGED_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetHeadgearItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETHEADGEARITEMS_OFFSET))(this);
	}

	::System::Void OnWearableChanged(::System::Int32 B9691324E8B96282, ::System::Int32 EC58CCFA37CC4ED9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONWEARABLECHANGED_OFFSET))(this, B9691324E8B96282, EC58CCFA37CC4ED9);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetBottomCategoryItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETBOTTOMCATEGORYITEMS_OFFSET))(this);
	}

	::System::Void OnGloveChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONGLOVECHANGED_OFFSET))(this);
	}

	::System::Void OnWearableChanged_1(::System::UInt32 B9691324E8B96282, ::System::UInt32 EC58CCFA37CC4ED9)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONWEARABLECHANGED_1_OFFSET))(this, B9691324E8B96282, EC58CCFA37CC4ED9);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_START_OFFSET))(this);
	}

	::System::Void GetCategoryItems(::System::Int32 FBBD065A85A77B8D, ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* B747F017F6BDC3E4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETCATEGORYITEMS_OFFSET))(this, FBBD065A85A77B8D, B747F017F6BDC3E4);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetGloveCategoryItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETGLOVECATEGORYITEMS_OFFSET))(this);
	}

	static ::A6C8DFCEAF1850E8<::System::Object*>* CreateWearableItem(::System::UInt32 B9691324E8B96282, ::System::String* AD20CBC6F9433C7D)
	{
		return ((::A6C8DFCEAF1850E8<::System::Object*>*(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_CREATEWEARABLEITEM_OFFSET))(B9691324E8B96282, AD20CBC6F9433C7D);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetBottomItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETBOTTOMITEMS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetHairCategoryItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETHAIRCATEGORYITEMS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetSockItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETSOCKITEMS_OFFSET))(this);
	}

	::System::Void UpdateEmptySlots()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_UPDATEEMPTYSLOTS_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_UPDATE_OFFSET))(this);
	}

	::System::Void CreateThirdClassifyToWearable(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* E00CF9B0C805AA5D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_CREATETHIRDCLASSIFYTOWEARABLE_OFFSET))(this, E00CF9B0C805AA5D);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_RESET_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_LATEUPDATE_OFFSET))(this);
	}

	::System::Void GetWearableItems(::System::Int32 FBBD065A85A77B8D, ::System::Int32 F81ABCD325BEFF3A, ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* B747F017F6BDC3E4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETWEARABLEITEMS_OFFSET))(this, FBBD065A85A77B8D, F81ABCD325BEFF3A, B747F017F6BDC3E4);
	}

	::System::Void OnTopChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONTOPCHANGED_OFFSET))(this);
	}

	::System::Boolean AreConfigsLoaded()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ARECONFIGSLOADED_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetDressItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETDRESSITEMS_OFFSET))(this);
	}

	::System::Void OnHeadgearChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONHEADGEARCHANGED_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetTopItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETTOPITEMS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>* GetGloveItems()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_GETGLOVEITEMS_OFFSET))(this);
	}

	::System::Void OnShoeChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_ONSHOECHANGED_OFFSET))(this);
	}

	static ::System::String* CreateWearableString(::System::UInt32 B9691324E8B96282, ::System::String* AD20CBC6F9433C7D)
	{
		return ((::System::String*(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_CREATEWEARABLESTRING_OFFSET))(B9691324E8B96282, AD20CBC6F9433C7D);
	}

	::System::Void ReloadCategoryItems()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENEWEARABLESELECTOR_RELOADCATEGORYITEMS_OFFSET))(this);
	}
};
