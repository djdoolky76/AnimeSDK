#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/miHoYo/HYG/UI/ConfirmPopupStyle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB017C90)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG_INVOKE_OFFSET UNITYSDK_OFFSET(0xB0179F0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0xB017E00)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB017C80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_ConfirmDialog_TypeDefinitionIndex = 5917;

	class OpenUI_ConfirmDialog : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* title; // 0x20
		::miHoYo::HYG::Localization::TextMapContent* content; // 0x28
		::miHoYo::HYG::Localization::TextMapContent* yesText; // 0x30
		::miHoYo::HYG::Localization::TextMapContent* noText; // 0x38
		::miHoYo::HYG::UI::ConfirmPopupStyle style; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
