#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SlotArea_Types_SlotAreaType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class SouvenirShopSlotInfo; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_GALLERYMODULE___C__BUILDSLOTDICANDCREATEINTERACTIONPOINTS_B__76_0_OFFSET UNITYSDK_OFFSET(0xB4DD3C0)
#define MIHOYO_HYG_GALLERYMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4DD330)
#define MIHOYO_HYG_GALLERYMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB4DD350)
#define MIHOYO_HYG_GALLERYMODULE___C__GETCREATUREGUIDSFORTANK_B__40_0_OFFSET UNITYSDK_OFFSET(0xB4DD360)
#define MIHOYO_HYG_GALLERYMODULE___C__GETCREATURESFORTANK_B__41_0_OFFSET UNITYSDK_OFFSET(0xB4DD380)
#define MIHOYO_HYG_GALLERYMODULE___C__GETFISHRESIDENTSFORTANK_B__42_0_OFFSET UNITYSDK_OFFSET(0xB4DD3A0)
#define MIHOYO_HYG_GALLERYMODULE___C__ONMUSEUMSOUVENIRDATANOTIFY_B__196_0_OFFSET UNITYSDK_OFFSET(0xB4DD4A0)
#define MIHOYO_HYG_GALLERYMODULE___C__ONMUSEUMSOUVENIRDATANOTIFY_B__196_1_OFFSET UNITYSDK_OFFSET(0xB4DD5A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule___c_TypeDefinitionIndex = 7630;

	class GalleryModule___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SouvenirShopSlotInfo*>*>>** StaticGet___9__196_0()
		{
			return (::System::Action_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SouvenirShopSlotInfo*>*>>**)Il2CppClass::FromTypeDefinitionIndex(GalleryModule___c_TypeDefinitionIndex)->GetStaticField(0xC4C0, 2);
		}
		static ::System::Comparison_1<::Proto::SouvenirShopSlotInfo*>** StaticGet___9__196_1()
		{
			return (::System::Comparison_1<::Proto::SouvenirShopSlotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(GalleryModule___c_TypeDefinitionIndex)->GetStaticField(0xC4C8, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__40_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GalleryModule___c_TypeDefinitionIndex)->GetStaticField(0xC4D0, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__42_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GalleryModule___c_TypeDefinitionIndex)->GetStaticField(0xC4D8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GalleryModule___c_TypeDefinitionIndex)->GetStaticField(0xC4E0, 2);
		}
		static ::System::Func_2<::UnityEngine::GameObject*, ::UnityEngine::GameObject*>** StaticGet___9__76_0()
		{
			return (::System::Func_2<::UnityEngine::GameObject*, ::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(GalleryModule___c_TypeDefinitionIndex)->GetStaticField(0xC4E8, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__41_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GalleryModule___c_TypeDefinitionIndex)->GetStaticField(0xC4F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetCreatureGuidsForTank_b__40_0(::Proto::SlotArea_Types_SlotAreaType BF834F5665C88EA2, ::Proto::SlotArea_Types_SlotAreaType E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::SlotArea_Types_SlotAreaType, ::Proto::SlotArea_Types_SlotAreaType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__GETCREATUREGUIDSFORTANK_B__40_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _GetCreaturesForTank_b__41_0(::Proto::SlotArea_Types_SlotAreaType BF834F5665C88EA2, ::Proto::SlotArea_Types_SlotAreaType E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::SlotArea_Types_SlotAreaType, ::Proto::SlotArea_Types_SlotAreaType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__GETCREATURESFORTANK_B__41_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _GetFishResidentsForTank_b__42_0(::Proto::SlotArea_Types_SlotAreaType FCE701EDA934F910, ::Proto::SlotArea_Types_SlotAreaType EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::SlotArea_Types_SlotAreaType, ::Proto::SlotArea_Types_SlotAreaType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__GETFISHRESIDENTSFORTANK_B__42_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::UnityEngine::GameObject* _BuildSlotDicAndCreateInteractionPoints_b__76_0(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__BUILDSLOTDICANDCREATEINTERACTIONPOINTS_B__76_0_OFFSET))(this, BE688BEEBC74A929);
		}

		::System::Void _OnMuseumSouvenirDataNotify_b__196_0(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SouvenirShopSlotInfo*>*> E17D2052B3922115)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SouvenirShopSlotInfo*>*>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__ONMUSEUMSOUVENIRDATANOTIFY_B__196_0_OFFSET))(this, E17D2052B3922115);
		}

		::System::Int32 _OnMuseumSouvenirDataNotify_b__196_1(::Proto::SouvenirShopSlotInfo* BF834F5665C88EA2, ::Proto::SouvenirShopSlotInfo* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::SouvenirShopSlotInfo*, ::Proto::SouvenirShopSlotInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___C__ONMUSEUMSOUVENIRDATANOTIFY_B__196_1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
