#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameScenePreparation_Stage.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDummyEntityMapCfg.h"

class AFF150B991E29470;
namespace Proto { class EntityData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_AD3B59E85E413C2B_OFFSET UNITYSDK_OFFSET(0xA8DB4F0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_AFDE0569692777B4_OFFSET UNITYSDK_OFFSET(0xA8DB990)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_B55F5B7495C618D6_OFFSET UNITYSDK_OFFSET(0xA8DA290)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xA8DC110)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_E588B01B17CA83FD_OFFSET UNITYSDK_OFFSET(0xA8DB270)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_E7D41DB8C485A915_OFFSET UNITYSDK_OFFSET(0xA8DC070)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_EB82938E8EA99ABC_OFFSET UNITYSDK_OFFSET(0xA8DA740)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA8D9E90)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_FFC1FA3D4E08304D_OFFSET UNITYSDK_OFFSET(0xA8DBEF0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_FFD202A3240E5430_OFFSET UNITYSDK_OFFSET(0xA8DAAD0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8DC1B0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B__CTOR_OFFSET UNITYSDK_OFFSET(0xA8CF150)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_A1C021826769E47B_TypeDefinitionIndex = 3467;

	class GameScenePreparation_A1C021826769E47B : public ::miHoYo::HYG::GameScenePreparation_Stage
	{
	public:
		static ::Il2CppArray<::System::UInt32>** StaticGet_BADEF3625AD8FD8D()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_A1C021826769E47B_TypeDefinitionIndex)->GetStaticField(0xAB58, 2);
		}
		// static const ::System::UInt32 F3DDE2C4AF2FFD5E = 0x138A4; // 0x0
		// static const ::System::UInt32 A607AB0FE748D161 = 0xC3D2; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B__CCTOR_OFFSET))();
		}

		::System::Void FA48A07FA3B5EE50()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_FA48A07FA3B5EE50_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::Proto::EntityData*>* EB82938E8EA99ABC(::System::UInt32 A9FCDF0411BB6759)
		{
			return ((::System::Collections::Generic::List_1<::Proto::EntityData*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_EB82938E8EA99ABC_OFFSET))(A9FCDF0411BB6759);
		}

		::System::Void FFD202A3240E5430(::System::Collections::Generic::List_1<::Proto::EntityData*>* B4D2A8C25838B5F1, ::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::EntityData*>* B826C4B0A8852093, ::System::UInt32 E80566C819E63608, ::System::UInt32 F11B9A0D98FCC5FD, ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>* A928E701D3665FF5, ::AFF150B991E29470* A46781F4ADB4114F, ::System::String* EBAC1389276F5228)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::EntityData*>*, ::miHoYo::HYG::Entities::EntityManager*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::EntityData*>*, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>*, ::AFF150B991E29470*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_FFD202A3240E5430_OFFSET))(this, B4D2A8C25838B5F1, E2A68BFF96216418, B826C4B0A8852093, E80566C819E63608, F11B9A0D98FCC5FD, A928E701D3665FF5, A46781F4ADB4114F, EBAC1389276F5228);
		}

		::System::Boolean E588B01B17CA83FD(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::Proto::EntityData* EEFFC21AD1C818B3, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::EntityData*>* B826C4B0A8852093, ::AFF150B991E29470* A46781F4ADB4114F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*, ::Proto::EntityData*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::EntityData*>*, ::AFF150B991E29470*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_E588B01B17CA83FD_OFFSET))(this, E2A68BFF96216418, EEFFC21AD1C818B3, B826C4B0A8852093, A46781F4ADB4114F);
		}

		::System::Void AD3B59E85E413C2B(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::Proto::EntityData* EEFFC21AD1C818B3, ::AFF150B991E29470* A46781F4ADB4114F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*, ::Proto::EntityData*, ::AFF150B991E29470*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_AD3B59E85E413C2B_OFFSET))(this, E2A68BFF96216418, EEFFC21AD1C818B3, A46781F4ADB4114F);
		}

		static ::System::Void FFC1FA3D4E08304D(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_FFC1FA3D4E08304D_OFFSET))(E2A68BFF96216418, EE32B1CCBFAD5A5B);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>* B55F5B7495C618D6()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_B55F5B7495C618D6_OFFSET))();
		}

		static ::System::Void AFDE0569692777B4(::Proto::EntityData* F6F32CF7A4B970B5, ::System::UInt32 E80566C819E63608, ::System::UInt32 F11B9A0D98FCC5FD, ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>* A928E701D3665FF5)
		{
			return ((::System::Void(*)(::Proto::EntityData*, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_AFDE0569692777B4_OFFSET))(F6F32CF7A4B970B5, E80566C819E63608, F11B9A0D98FCC5FD, A928E701D3665FF5);
		}

		::System::Boolean E7D41DB8C485A915()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_E7D41DB8C485A915_OFFSET))(this);
		}

		::System::Void E12B5BC694D1978B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A1C021826769E47B_E12B5BC694D1978B_OFFSET))(this);
		}
	};
}
