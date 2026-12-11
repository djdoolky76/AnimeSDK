#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AB953E68643CE033.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::FurnitureEdit::AutoPlace { class AutoPlaceScoreFormula200; }
namespace miHoYo::HYG::FurnitureEdit::AutoPlace { class AutoPlaceScoreFormula201; }
namespace miHoYo::HYG::FurnitureEdit::AutoPlace { class AutoPlaceScoreFormula202; }
namespace miHoYo::HYG::FurnitureEdit::AutoPlace { class AutoPlaceScoreFormula203; }
namespace miHoYo::HYG::FurnitureEdit::AutoPlace { class AutoPlaceScoreFormula204; }

#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_ENSUREFORMULAS_OFFSET UNITYSDK_OFFSET(0xC49B910)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_FORMULANAME_OFFSET UNITYSDK_OFFSET(0xC49B7C0)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_GET_CFG_OFFSET UNITYSDK_OFFSET(0xC49B400)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC49BAA0)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_RELOAD_OFFSET UNITYSDK_OFFSET(0xC49B430)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_TRYEVALUATE_OFFSET UNITYSDK_OFFSET(0xC49B5A0)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC49B340)

namespace miHoYo::HYG::FurnitureEdit::AutoPlace
{
	inline static constexpr unsigned int AutoPlaceScoreFormulaConfig_TypeDefinitionIndex = 13047;

	class AutoPlaceScoreFormulaConfig : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig** StaticGet__cfg()
		{
			return (::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig**)Il2CppClass::FromTypeDefinitionIndex(AutoPlaceScoreFormulaConfig_TypeDefinitionIndex)->GetStaticField(0xF268, 2);
		}
		// static const ::System::String* Path; // 0x0
		::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormula200* Formula200; // 0x10
		::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormula201* Formula201; // 0x18
		::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormula202* Formula202; // 0x20
		::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormula203* Formula203; // 0x28
		::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormula204* Formula204; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig* get_Cfg()
		{
			return ((::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_GET_CFG_OFFSET))();
		}

		::System::Boolean TryEvaluate(::System::UInt32 B1C84F569319781E, ::AB953E68643CE033& FBE00C349C097BEC, ::System::Single& EE7D43BC5EA4C344)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::AB953E68643CE033&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_TRYEVALUATE_OFFSET))(this, B1C84F569319781E, FBE00C349C097BEC, EE7D43BC5EA4C344);
		}

		::System::String* FormulaName(::System::UInt32 B1C84F569319781E)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_FORMULANAME_OFFSET))(this, B1C84F569319781E);
		}

		::System::Void EnsureFormulas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_ENSUREFORMULAS_OFFSET))(this);
		}

		static ::System::Void Reload()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_RELOAD_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULACONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
