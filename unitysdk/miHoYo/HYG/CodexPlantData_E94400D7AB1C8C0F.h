#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CodexPlantData_FAB7BD3C2D9B0D84.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class CodexPlantData; }

#define MIHOYO_HYG_CODEXPLANTDATA_E94400D7AB1C8C0F_F6DB3C874973EE1D_OFFSET UNITYSDK_OFFSET(0xB81B0B0)
#define MIHOYO_HYG_CODEXPLANTDATA_E94400D7AB1C8C0F_FB2806AA0B4DB500_OFFSET UNITYSDK_OFFSET(0xB81B030)
#define MIHOYO_HYG_CODEXPLANTDATA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB81AFE0)
#define MIHOYO_HYG_CODEXPLANTDATA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB81B020)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexPlantData_E94400D7AB1C8C0F_TypeDefinitionIndex = 9043;

	class CodexPlantData_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::CodexPlantData*>** StaticGet_E633A2E374CABFC3()
		{
			return (::System::Comparison_1<::miHoYo::HYG::CodexPlantData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexPlantData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCAA8, 2);
		}
		static ::miHoYo::HYG::CodexPlantData_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::CodexPlantData_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(CodexPlantData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCAB0, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet_EE34A4972E67EC5C()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CodexPlantData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCAB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 FB2806AA0B4DB500(::miHoYo::HYG::CodexPlantData* FCE701EDA934F910, ::miHoYo::HYG::CodexPlantData* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::CodexPlantData*, ::miHoYo::HYG::CodexPlantData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_E94400D7AB1C8C0F_FB2806AA0B4DB500_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Int32 F6DB3C874973EE1D(::miHoYo::HYG::CodexPlantData_FAB7BD3C2D9B0D84 FCE701EDA934F910, ::miHoYo::HYG::CodexPlantData_FAB7BD3C2D9B0D84 EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::CodexPlantData_FAB7BD3C2D9B0D84, ::miHoYo::HYG::CodexPlantData_FAB7BD3C2D9B0D84))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_E94400D7AB1C8C0F_F6DB3C874973EE1D_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}
	};
}
