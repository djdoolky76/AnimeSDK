#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Predicate_1; }
namespace miHoYo::HYG { class FishTankComposition; }
namespace miHoYo::HYG { class FishTankCoverageRule; }
namespace miHoYo::HYG { class FishTankTemplateSlot; }

#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F_A4179E1CABD6CE1E_OFFSET UNITYSDK_OFFSET(0xA265A80)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F_A483BB062260EC4C_OFFSET UNITYSDK_OFFSET(0xA265B40)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F_B7A3B340A03D54C5_OFFSET UNITYSDK_OFFSET(0xA265AF0)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F_EDAB34C6BE41DEED_OFFSET UNITYSDK_OFFSET(0xA265AA0)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA265A30)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA265A70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankTemplateManifest_E94400D7AB1C8C0F_TypeDefinitionIndex = 24308;

	class FishTankTemplateManifest_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::FishTankTemplateManifest_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::FishTankTemplateManifest_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FishTankTemplateManifest_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA060, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::FishTankCoverageRule*>** StaticGet_ADCB5DEC4DDBB44D()
		{
			return (::System::Comparison_1<::miHoYo::HYG::FishTankCoverageRule*>**)Il2CppClass::FromTypeDefinitionIndex(FishTankTemplateManifest_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA068, 2);
		}
		static ::System::Predicate_1<::miHoYo::HYG::FishTankComposition*>** StaticGet_B9FEF8E155CF0626()
		{
			return (::System::Predicate_1<::miHoYo::HYG::FishTankComposition*>**)Il2CppClass::FromTypeDefinitionIndex(FishTankTemplateManifest_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA070, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::FishTankTemplateSlot*>** StaticGet_BA4DC40B8DDFE658()
		{
			return (::System::Comparison_1<::miHoYo::HYG::FishTankTemplateSlot*>**)Il2CppClass::FromTypeDefinitionIndex(FishTankTemplateManifest_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA078, 2);
		}
		static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::UInt32>>** StaticGet_F47A07C601F004ED()
		{
			return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::UInt32>>**)Il2CppClass::FromTypeDefinitionIndex(FishTankTemplateManifest_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA080, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Boolean A4179E1CABD6CE1E(::miHoYo::HYG::FishTankComposition* F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FishTankComposition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F_A4179E1CABD6CE1E_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Int32 EDAB34C6BE41DEED(::miHoYo::HYG::FishTankCoverageRule* FCE701EDA934F910, ::miHoYo::HYG::FishTankCoverageRule* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::FishTankCoverageRule*, ::miHoYo::HYG::FishTankCoverageRule*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F_EDAB34C6BE41DEED_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Int32 B7A3B340A03D54C5(::miHoYo::HYG::FishTankTemplateSlot* FCE701EDA934F910, ::miHoYo::HYG::FishTankTemplateSlot* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::FishTankTemplateSlot*, ::miHoYo::HYG::FishTankTemplateSlot*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F_B7A3B340A03D54C5_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Int32 A483BB062260EC4C(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::UInt32> FCE701EDA934F910, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::UInt32> EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::UInt32>, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E94400D7AB1C8C0F_A483BB062260EC4C_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}
	};
}
