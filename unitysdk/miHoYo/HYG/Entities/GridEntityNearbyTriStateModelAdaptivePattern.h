#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/AdaptiveModelConnectionState.h"
#include "unitysdk/miHoYo/HYG/Entities/GridEntityNearbyModelAdaptivePattern_ConnectionDireciton.h"
#include "unitysdk/miHoYo/HYG/Entities/GridEntityNearbyModelAdaptivePattern_RuntimeInitMode.h"
#include "unitysdk/miHoYo/HYG/Entities/ModelAdaptivePattern.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class GridEntityPrefabVariationContainer; }

#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_A52C8A0179FD6268_OFFSET UNITYSDK_OFFSET(0x9C44F40)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_A8FB78F4354C8B32_OFFSET UNITYSDK_OFFSET(0x9C45890)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_A95C6BD99FEBCDBF_OFFSET UNITYSDK_OFFSET(0x9C44880)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_B11CE66CD9586F83_OFFSET UNITYSDK_OFFSET(0x9C44610)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_BD8251A7BE6D533C_OFFSET UNITYSDK_OFFSET(0x9C44CA0)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_E0A954D05793F52D_1_OFFSET UNITYSDK_OFFSET(0x9C456F0)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_E0A954D05793F52D_OFFSET UNITYSDK_OFFSET(0x9C449C0)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_E51330EC2F1E2F6E_OFFSET UNITYSDK_OFFSET(0x9C44B70)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_ED8FA4386391C9C5_OFFSET UNITYSDK_OFFSET(0x9C45B90)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_F3565FDBCAC26895_OFFSET UNITYSDK_OFFSET(0x9C46430)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_F806A95FAEC13AC0_OFFSET UNITYSDK_OFFSET(0x9C46370)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C44930)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN__CTOR_OFFSET UNITYSDK_OFFSET(0x9C44E30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GridEntityNearbyTriStateModelAdaptivePattern_TypeDefinitionIndex = 22541;

	class GridEntityNearbyTriStateModelAdaptivePattern : public ::miHoYo::HYG::Entities::ModelAdaptivePattern
	{
	public:
		static ::Il2CppArray<::System::UInt16>** StaticGet_F4D751B33F6FAAC9()
		{
			return (::Il2CppArray<::System::UInt16>**)Il2CppClass::FromTypeDefinitionIndex(GridEntityNearbyTriStateModelAdaptivePattern_TypeDefinitionIndex)->GetStaticField(0x9048, 2);
		}
		::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer* frontPrefabList; // 0x40
		::System::String* regex_front; // 0x48
		::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer* rightPrefabList; // 0x50
		::System::String* regex_right; // 0x58
		::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer* backPrefabList; // 0x60
		::System::String* regex_back; // 0x68
		::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer* leftPrefabList; // 0x70
		::System::String* regex_left; // 0x78
		::miHoYo::HYG::Entities::AdaptiveModelConnectionState leftfront; // 0x80
		::miHoYo::HYG::Entities::AdaptiveModelConnectionState front; // 0x82
		::miHoYo::HYG::Entities::AdaptiveModelConnectionState rightfront; // 0x84
		::miHoYo::HYG::Entities::AdaptiveModelConnectionState left; // 0x86
		::miHoYo::HYG::Entities::AdaptiveModelConnectionState center; // 0x88
		::miHoYo::HYG::Entities::AdaptiveModelConnectionState right; // 0x8A
		::miHoYo::HYG::Entities::AdaptiveModelConnectionState leftback; // 0x8C
		::miHoYo::HYG::Entities::AdaptiveModelConnectionState back; // 0x8E
		::miHoYo::HYG::Entities::AdaptiveModelConnectionState rightback; // 0x90
		::miHoYo::HYG::Entities::GridEntityNearbyModelAdaptivePattern_RuntimeInitMode initMode; // 0x94
		::System::Collections::Generic::List_1<::System::UInt32>* relatedConfigIds; // 0x98
		::Il2CppArray<::miHoYo::HYG::Entities::AdaptiveModelConnectionState>* F402C13351572516; // 0xA0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN__CTOR_OFFSET))(this);
		}

		::System::UInt16 B11CE66CD9586F83()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_B11CE66CD9586F83_OFFSET))(this);
		}

		::System::Boolean A95C6BD99FEBCDBF(::System::UInt16 B68FD267847A210D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_A95C6BD99FEBCDBF_OFFSET))(this, B68FD267847A210D);
		}

		static ::System::Void E0A954D05793F52D(::miHoYo::HYG::Entities::GridEntityNearbyModelAdaptivePattern_ConnectionDireciton BCE7ABB9696C7107, ::System::Int32 B3E40AFEB600A876, ::System::UInt16 A94FFAF1F37CCF54, ::System::UInt16& B55C27BCB67E7C85)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::GridEntityNearbyModelAdaptivePattern_ConnectionDireciton, ::System::Int32, ::System::UInt16, ::System::UInt16&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_E0A954D05793F52D_OFFSET))(BCE7ABB9696C7107, B3E40AFEB600A876, A94FFAF1F37CCF54, B55C27BCB67E7C85);
		}

		::System::Collections::Generic::List_1<::System::String*>* E51330EC2F1E2F6E(::System::UInt32 FA16A60531B2FF62, ::System::UInt32 E6278FC1851FE25D, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_E51330EC2F1E2F6E_OFFSET))(this, FA16A60531B2FF62, E6278FC1851FE25D, E233CB17C7E586FD, F79519E2BF183ED7);
		}

		::Il2CppArray<::miHoYo::HYG::Entities::AdaptiveModelConnectionState>* BD8251A7BE6D533C()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Entities::AdaptiveModelConnectionState>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_BD8251A7BE6D533C_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ModelAdaptivePattern*>* A52C8A0179FD6268()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ModelAdaptivePattern*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_A52C8A0179FD6268_OFFSET))(this);
		}

		::System::Boolean ED8FA4386391C9C5(::System::UInt32 FA16A60531B2FF62, ::System::UInt32 E6278FC1851FE25D, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_ED8FA4386391C9C5_OFFSET))(this, FA16A60531B2FF62, E6278FC1851FE25D, E233CB17C7E586FD, F79519E2BF183ED7);
		}

		::System::Boolean F806A95FAEC13AC0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_F806A95FAEC13AC0_OFFSET))(this);
		}

		static ::System::UInt16 E0A954D05793F52D_1(::System::UInt16 A4976DFCF4542F84, ::System::Int32 B3E40AFEB600A876)
		{
			return ((::System::UInt16(*)(::System::UInt16, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_E0A954D05793F52D_1_OFFSET))(A4976DFCF4542F84, B3E40AFEB600A876);
		}

		::System::Void A8FB78F4354C8B32(::System::UInt16 B55C27BCB67E7C85)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_A8FB78F4354C8B32_OFFSET))(this, B55C27BCB67E7C85);
		}

		::System::String* F3565FDBCAC26895(::System::UInt32 FA16A60531B2FF62, ::System::UInt32 E6278FC1851FE25D, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYNEARBYTRISTATEMODELADAPTIVEPATTERN_F3565FDBCAC26895_OFFSET))(this, FA16A60531B2FF62, E6278FC1851FE25D, E233CB17C7E586FD, F79519E2BF183ED7);
		}
	};
}
