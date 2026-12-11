#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class BaseQualityFeature; }
namespace miHoYo::HYG { class QualityFeatureReplaceGroup; }
namespace miHoYo::HYG { class QualityFeatureReplaceRule; }
namespace miHoYo::HYG { class QualityFeatureReplaceTable_F92E53090E52739D; }

#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_A0C3C0CCB5261171_OFFSET UNITYSDK_OFFSET(0xA1D7710)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_AC6D3877B6BCED78_OFFSET UNITYSDK_OFFSET(0xA1D7BE0)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xA1D8080)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_B84D84A516CDCEAC_OFFSET UNITYSDK_OFFSET(0xA1D7A10)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_BC708D4A81F8CF2A_OFFSET UNITYSDK_OFFSET(0xA1D6EE0)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_E3915AAE3F0EA132_OFFSET UNITYSDK_OFFSET(0xA1D8510)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_E4295E67B307954E_OFFSET UNITYSDK_OFFSET(0xA1D8680)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_E93B7B3B0761829E_OFFSET UNITYSDK_OFFSET(0xA1D77F0)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_F7C8EB46F9EFD109_OFFSET UNITYSDK_OFFSET(0xA1D8410)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_FCBA9C9B113265D4_OFFSET UNITYSDK_OFFSET(0xA1D87E0)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_FCF1ED03DCDB06C7_OFFSET UNITYSDK_OFFSET(0xA1D8A60)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_FDA094DEE718C323_OFFSET UNITYSDK_OFFSET(0xA1D73C0)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D7640)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureReplaceTable_TypeDefinitionIndex = 24135;

	class QualityFeatureReplaceTable : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::QualityFeatureReplaceTable** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::QualityFeatureReplaceTable**)Il2CppClass::FromTypeDefinitionIndex(QualityFeatureReplaceTable_TypeDefinitionIndex)->GetStaticField(0x9F20, 2);
		}
		// static const ::System::String* AAC7885A125E76EE; // 0x0
		// static const ::System::String* E913D98ACE4F9D97; // 0x0
		// static const ::System::String* ABAC4633630D7D82; // 0x0
		// static const ::System::String* AF2B244486861893; // 0x0
		::System::Boolean enable; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::EPlatformEnum platform; // 0x1C
		::System::Collections::Generic::List_1<::miHoYo::HYG::QualityFeatureReplaceGroup*>* groups; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* FB1498AE274F53D0; // 0x28
		::System::UInt32 AE099462ECA50CA8; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* E2D3A47482DE33A6; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::miHoYo::HYG::ESettingEntryType, ::System::Int32>, ::System::Collections::Generic::List_1<::miHoYo::HYG::QualityFeatureReplaceRule*>*>* F3645249D4D9D8AF; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::BaseQualityFeature* BC708D4A81F8CF2A(::System::String* F0AEDE923F33A101)
		{
			return ((::miHoYo::HYG::BaseQualityFeature*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_BC708D4A81F8CF2A_OFFSET))(this, F0AEDE923F33A101);
		}

		::System::Boolean A0C3C0CCB5261171(::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8, ::System::Int32 EF3D4BBD49EF4684)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_A0C3C0CCB5261171_OFFSET))(this, F58CEA64C57DCAE8, EF3D4BBD49EF4684);
		}

		::System::Void B84D84A516CDCEAC(::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::miHoYo::HYG::BaseQualityFeature*>*>* E1C73A6DAEC10CDF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::miHoYo::HYG::BaseQualityFeature*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_B84D84A516CDCEAC_OFFSET))(this, E1C73A6DAEC10CDF);
		}

		::miHoYo::HYG::QualityFeatureReplaceRule* E93B7B3B0761829E(::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8, ::System::Int32 EF3D4BBD49EF4684)
		{
			return ((::miHoYo::HYG::QualityFeatureReplaceRule*(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_E93B7B3B0761829E_OFFSET))(this, F58CEA64C57DCAE8, EF3D4BBD49EF4684);
		}

		::System::Void AC6D3877B6BCED78()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_AC6D3877B6BCED78_OFFSET))(this);
		}

		static ::miHoYo::HYG::QualityFeatureReplaceTable* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::QualityFeatureReplaceTable*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_B2D7CAEE23A65D7B_OFFSET))();
		}

		static ::System::String* F7C8EB46F9EFD109(::miHoYo::HYG::EPlatformEnum B15092996BE14091)
		{
			return ((::System::String*(*)(::miHoYo::HYG::EPlatformEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_F7C8EB46F9EFD109_OFFSET))(B15092996BE14091);
		}

		::System::Void E4295E67B307954E()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_E4295E67B307954E_OFFSET))(this);
		}

		::System::Void FDA094DEE718C323(::miHoYo::HYG::QualityFeatureReplaceTable_F92E53090E52739D* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QualityFeatureReplaceTable_F92E53090E52739D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_FDA094DEE718C323_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void FCBA9C9B113265D4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_FCBA9C9B113265D4_OFFSET))(this);
		}

		static ::System::Void FCF1ED03DCDB06C7()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_FCF1ED03DCDB06C7_OFFSET))();
		}

		::System::Void E3915AAE3F0EA132()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_E3915AAE3F0EA132_OFFSET))(this);
		}
	};
}
