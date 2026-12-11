#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/GridEntityNearbyModelAdaptivePattern_ConnectionDireciton.h"
#include "unitysdk/miHoYo/HYG/Entities/GridEntityNearbyModelAdaptivePattern_RuntimeInitMode.h"
#include "unitysdk/miHoYo/HYG/Entities/ModelAdaptivePattern.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class GridEntityPrefabVariationContainer; }

#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_A125A84D932ABB12_OFFSET UNITYSDK_OFFSET(0xAA14470)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_A52C8A0179FD6268_OFFSET UNITYSDK_OFFSET(0xAA138B0)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_A8FB78F4354C8B32_OFFSET UNITYSDK_OFFSET(0xAA141B0)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_B11CE66CD9586F83_OFFSET UNITYSDK_OFFSET(0xAA13370)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_E0A954D05793F52D_1_OFFSET UNITYSDK_OFFSET(0xAA14040)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_E0A954D05793F52D_OFFSET UNITYSDK_OFFSET(0xAA14750)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_E51330EC2F1E2F6E_OFFSET UNITYSDK_OFFSET(0xAA13130)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_ED8FA4386391C9C5_OFFSET UNITYSDK_OFFSET(0xAA14FC0)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_F3565FDBCAC26895_OFFSET UNITYSDK_OFFSET(0xAA148D0)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_F806A95FAEC13AC0_OFFSET UNITYSDK_OFFSET(0xAA14730)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_FF1E95BC192A442F_OFFSET UNITYSDK_OFFSET(0xAA14B20)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA13700)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN__CTOR_OFFSET UNITYSDK_OFFSET(0xAA13260)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GridEntityNearbyModelAdaptivePattern_TypeDefinitionIndex = 3743;

	class GridEntityNearbyModelAdaptivePattern : public ::miHoYo::HYG::Entities::ModelAdaptivePattern
	{
	public:
		static ::Il2CppArray<::System::UInt16>** StaticGet_F4D751B33F6FAAC9()
		{
			return (::Il2CppArray<::System::UInt16>**)Il2CppClass::FromTypeDefinitionIndex(GridEntityNearbyModelAdaptivePattern_TypeDefinitionIndex)->GetStaticField(0x90A8, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector2Int>** StaticGet_F349D62BADC84BEF()
		{
			return (::Il2CppArray<::UnityEngine::Vector2Int>**)Il2CppClass::FromTypeDefinitionIndex(GridEntityNearbyModelAdaptivePattern_TypeDefinitionIndex)->GetStaticField(0x90B0, 2);
		}
		::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer* frontPrefabList; // 0x40
		::System::String* regex_front; // 0x48
		::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer* rightPrefabList; // 0x50
		::System::String* regex_right; // 0x58
		::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer* backPrefabList; // 0x60
		::System::String* regex_back; // 0x68
		::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer* leftPrefabList; // 0x70
		::System::String* regex_left; // 0x78
		::System::Boolean leftfront; // 0x80
		::System::Boolean front; // 0x81
		::System::Boolean rightfront; // 0x82
		::System::Boolean left; // 0x83
		::System::Boolean center; // 0x84
		::System::Boolean right; // 0x85
		::System::Boolean leftback; // 0x86
		::System::Boolean back; // 0x87
		::System::Boolean rightback; // 0x88
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::GridEntityNearbyModelAdaptivePattern_RuntimeInitMode initMode; // 0x8C
		::System::Collections::Generic::List_1<::System::UInt32>* relatedConfigIds; // 0x90
		::System::String* patternString; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::String*>* E51330EC2F1E2F6E(::System::UInt32 FA16A60531B2FF62, ::System::UInt32 E6278FC1851FE25D, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_E51330EC2F1E2F6E_OFFSET))(this, FA16A60531B2FF62, E6278FC1851FE25D, E233CB17C7E586FD, F79519E2BF183ED7);
		}

		::System::UInt16 B11CE66CD9586F83()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_B11CE66CD9586F83_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ModelAdaptivePattern*>* A52C8A0179FD6268()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ModelAdaptivePattern*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_A52C8A0179FD6268_OFFSET))(this);
		}

		::System::Void A125A84D932ABB12()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_A125A84D932ABB12_OFFSET))(this);
		}

		::System::Void A8FB78F4354C8B32(::System::UInt16 B55C27BCB67E7C85)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_A8FB78F4354C8B32_OFFSET))(this, B55C27BCB67E7C85);
		}

		::System::Boolean F806A95FAEC13AC0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_F806A95FAEC13AC0_OFFSET))(this);
		}

		static ::System::Void E0A954D05793F52D(::miHoYo::HYG::Entities::GridEntityNearbyModelAdaptivePattern_ConnectionDireciton BCE7ABB9696C7107, ::System::Int32 B3E40AFEB600A876, ::System::UInt16 A94FFAF1F37CCF54, ::System::UInt16& B55C27BCB67E7C85)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::GridEntityNearbyModelAdaptivePattern_ConnectionDireciton, ::System::Int32, ::System::UInt16, ::System::UInt16&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_E0A954D05793F52D_OFFSET))(BCE7ABB9696C7107, B3E40AFEB600A876, A94FFAF1F37CCF54, B55C27BCB67E7C85);
		}

		::System::String* F3565FDBCAC26895(::System::UInt32 FA16A60531B2FF62, ::System::UInt32 E6278FC1851FE25D, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_F3565FDBCAC26895_OFFSET))(this, FA16A60531B2FF62, E6278FC1851FE25D, E233CB17C7E586FD, F79519E2BF183ED7);
		}

		::System::UInt16 FF1E95BC192A442F(::System::UInt16 F6142D0129E5F19C)
		{
			return ((::System::UInt16(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_FF1E95BC192A442F_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Boolean ED8FA4386391C9C5(::System::UInt32 FA16A60531B2FF62, ::System::UInt32 E6278FC1851FE25D, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_ED8FA4386391C9C5_OFFSET))(this, FA16A60531B2FF62, E6278FC1851FE25D, E233CB17C7E586FD, F79519E2BF183ED7);
		}

		static ::System::UInt16 E0A954D05793F52D_1(::System::UInt16 A4976DFCF4542F84, ::System::Int32 B3E40AFEB600A876)
		{
			return ((::System::UInt16(*)(::System::UInt16, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYMODELADAPTIVEPATTERN_E0A954D05793F52D_1_OFFSET))(A4976DFCF4542F84, B3E40AFEB600A876);
		}
	};
}
