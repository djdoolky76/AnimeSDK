#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class DynamicDialogCfg; }

#define MIHOYO_HYG_DYNAMICDIALOGMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xBD90300)
#define MIHOYO_HYG_DYNAMICDIALOGMODULE_INTERRUPT_OFFSET UNITYSDK_OFFSET(0xBD904E0)
#define MIHOYO_HYG_DYNAMICDIALOGMODULE_SHOWNEXT_OFFSET UNITYSDK_OFFSET(0xBD90150)
#define MIHOYO_HYG_DYNAMICDIALOGMODULE_SHOW_OFFSET UNITYSDK_OFFSET(0xBD90690)
#define MIHOYO_HYG_DYNAMICDIALOGMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD903A0)
#define MIHOYO_HYG_DYNAMICDIALOGMODULE__SHOW_B__5_0_OFFSET UNITYSDK_OFFSET(0xBD90B00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DynamicDialogModule_TypeDefinitionIndex = 10748;

	class DynamicDialogModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::miHoYo::HYG::Performance::DynamicDialogCfg* curShowCfg; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* totalDialogs; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* curShowDialogs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDIALOGMODULE__CTOR_OFFSET))(this);
		}

		::System::Void ShowNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDIALOGMODULE_SHOWNEXT_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDIALOGMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void Interrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDIALOGMODULE_INTERRUPT_OFFSET))(this);
		}

		::System::Void Show(::System::UInt32 A3D58546B722EF92)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDIALOGMODULE_SHOW_OFFSET))(this, A3D58546B722EF92);
		}

		::System::Void _Show_b__5_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDIALOGMODULE__SHOW_B__5_0_OFFSET))(this);
		}
	};
}
