#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSvnrSlotCfg.h"

namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALLERY___C__CANUNLOCKNEXTSOUVENIRSLOT_B__12_0_OFFSET UNITYSDK_OFFSET(0x998FF20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALLERY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x998FED0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALLERY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x998FF10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Gallery___c_TypeDefinitionIndex = 22134;

	class GameplayUtilities_Gallery___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Gallery___c_TypeDefinitionIndex)->GetStaticField(0x8480, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::ExcelData::BSvnrSlotCfg>** StaticGet___9__12_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::ExcelData::BSvnrSlotCfg>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Gallery___c_TypeDefinitionIndex)->GetStaticField(0x8488, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALLERY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALLERY___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _CanUnlockNextSouvenirSlot_b__12_0(::miHoYo::HYG::ExcelData::BSvnrSlotCfg BF834F5665C88EA2, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALLERY___C__CANUNLOCKNEXTSOUVENIRSLOT_B__12_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
