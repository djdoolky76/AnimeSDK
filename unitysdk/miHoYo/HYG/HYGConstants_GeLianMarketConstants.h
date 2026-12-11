#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class HYGConstants_PriceBoardConfig; }

#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_BOXLEVEL2THRESHOLD_OFFSET UNITYSDK_OFFSET(0x7297C80)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_BOXLEVEL3THRESHOLD_OFFSET UNITYSDK_OFFSET(0x7297CA0)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_BOXPOINTS_OFFSET UNITYSDK_OFFSET(0x7297D00)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_BOXSTACKHEIGHT_OFFSET UNITYSDK_OFFSET(0x7297CE0)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_CALLGELIANDISTANCETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x7297D80)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_CROPDISPLAYOVERRIDES_OFFSET UNITYSDK_OFFSET(0x7297D40)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_CROPSHOWMINAMOUNT_OFFSET UNITYSDK_OFFSET(0x7297CC0)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_CROPSLOTPOINTS_OFFSET UNITYSDK_OFFSET(0x7297D20)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_PRICEBOARD_OFFSET UNITYSDK_OFFSET(0x7297D60)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x7297DA0)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_BOXLEVEL2THRESHOLD_OFFSET UNITYSDK_OFFSET(0x7297C90)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_BOXLEVEL3THRESHOLD_OFFSET UNITYSDK_OFFSET(0x7297CB0)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_BOXPOINTS_OFFSET UNITYSDK_OFFSET(0x7297D10)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_BOXSTACKHEIGHT_OFFSET UNITYSDK_OFFSET(0x7297CF0)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_CALLGELIANDISTANCETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x7297D90)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_CROPDISPLAYOVERRIDES_OFFSET UNITYSDK_OFFSET(0x7297D50)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_CROPSHOWMINAMOUNT_OFFSET UNITYSDK_OFFSET(0x7297CD0)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_CROPSLOTPOINTS_OFFSET UNITYSDK_OFFSET(0x7297D30)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_PRICEBOARD_OFFSET UNITYSDK_OFFSET(0x7297D70)
#define MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x7295920)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_GeLianMarketConstants_TypeDefinitionIndex = 36855;

	class HYGConstants_GeLianMarketConstants : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGConstants_PriceBoardConfig* _PriceBoard_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _CropSlotPoints_k__BackingField; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _CropDisplayOverrides_k__BackingField; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _BoxPoints_k__BackingField; // 0x28
		::System::UInt32 _BoxLevel2Threshold_k__BackingField; // 0x30
		::System::Single _CallGelianDistanceThreshold_k__BackingField; // 0x34
		::System::UInt32 _BoxLevel3Threshold_k__BackingField; // 0x38
		::System::Single _BoxStackHeight_k__BackingField; // 0x3C
		::System::UInt32 _CropShowMinAmount_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_BoxLevel2Threshold()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_BOXLEVEL2THRESHOLD_OFFSET))(this);
		}

		::System::Void set_BoxLevel2Threshold(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_BOXLEVEL2THRESHOLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_BoxLevel3Threshold()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_BOXLEVEL3THRESHOLD_OFFSET))(this);
		}

		::System::Void set_BoxLevel3Threshold(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_BOXLEVEL3THRESHOLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CropShowMinAmount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_CROPSHOWMINAMOUNT_OFFSET))(this);
		}

		::System::Void set_CropShowMinAmount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_CROPSHOWMINAMOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_BoxStackHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_BOXSTACKHEIGHT_OFFSET))(this);
		}

		::System::Void set_BoxStackHeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_BOXSTACKHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* get_BoxPoints()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_BOXPOINTS_OFFSET))(this);
		}

		::System::Void set_BoxPoints(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_BOXPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* get_CropSlotPoints()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_CROPSLOTPOINTS_OFFSET))(this);
		}

		::System::Void set_CropSlotPoints(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_CROPSLOTPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* get_CropDisplayOverrides()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_CROPDISPLAYOVERRIDES_OFFSET))(this);
		}

		::System::Void set_CropDisplayOverrides(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_CROPDISPLAYOVERRIDES_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGConstants_PriceBoardConfig* get_PriceBoard()
		{
			return ((::miHoYo::HYG::HYGConstants_PriceBoardConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_PRICEBOARD_OFFSET))(this);
		}

		::System::Void set_PriceBoard(::miHoYo::HYG::HYGConstants_PriceBoardConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_PriceBoardConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_PRICEBOARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_CallGelianDistanceThreshold()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_GET_CALLGELIANDISTANCETHRESHOLD_OFFSET))(this);
		}

		::System::Void set_CallGelianDistanceThreshold(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_SET_CALLGELIANDISTANCETHRESHOLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_GELIANMARKETCONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
