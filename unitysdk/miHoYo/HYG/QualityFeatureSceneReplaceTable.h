#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class QualityFeatureSceneReplaceRecord; }

#define MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE_A0C3C0CCB5261171_OFFSET UNITYSDK_OFFSET(0xBF8DC00)
#define MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE_AC6D3877B6BCED78_OFFSET UNITYSDK_OFFSET(0xBF8D760)
#define MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xBF8D9D0)
#define MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE_E35FFA61EF65A3CC_OFFSET UNITYSDK_OFFSET(0xBF8DA90)
#define MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF8D690)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureSceneReplaceTable_TypeDefinitionIndex = 11257;

	class QualityFeatureSceneReplaceTable : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::QualityFeatureSceneReplaceTable** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::QualityFeatureSceneReplaceTable**)Il2CppClass::FromTypeDefinitionIndex(QualityFeatureSceneReplaceTable_TypeDefinitionIndex)->GetStaticField(0xD3F0, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::QualityFeatureSceneReplaceRecord*>* entries; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::UInt32, ::miHoYo::HYG::ESettingEntryType, ::System::Int32>, ::miHoYo::HYG::QualityFeatureSceneReplaceRecord*>* F3645249D4D9D8AF; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE__CTOR_OFFSET))(this);
		}

		::System::Void AC6D3877B6BCED78()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE_AC6D3877B6BCED78_OFFSET))(this);
		}

		static ::miHoYo::HYG::QualityFeatureSceneReplaceTable* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::QualityFeatureSceneReplaceTable*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE_B2D7CAEE23A65D7B_OFFSET))();
		}

		::System::Boolean E35FFA61EF65A3CC(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8, ::System::Int32 EF3D4BBD49EF4684)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ESettingEntryType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE_E35FFA61EF65A3CC_OFFSET))(this, B7B1DD6A2D7BC6EC, F58CEA64C57DCAE8, EF3D4BBD49EF4684);
		}

		static ::System::Boolean A0C3C0CCB5261171(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8, ::System::Int32 EF3D4BBD49EF4684)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::ESettingEntryType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATURESCENEREPLACETABLE_A0C3C0CCB5261171_OFFSET))(B7B1DD6A2D7BC6EC, F58CEA64C57DCAE8, EF3D4BBD49EF4684);
		}
	};
}
