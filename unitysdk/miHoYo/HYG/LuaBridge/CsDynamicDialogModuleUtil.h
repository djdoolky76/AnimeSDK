#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSDYNAMICDIALOGMODULEUTIL_INTERRUPT_OFFSET UNITYSDK_OFFSET(0xAB66780)
#define MIHOYO_HYG_LUABRIDGE_CSDYNAMICDIALOGMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xAB66510)
#define MIHOYO_HYG_LUABRIDGE_CSDYNAMICDIALOGMODULEUTIL_SHOWNEXT_OFFSET UNITYSDK_OFFSET(0xAB66640)
#define MIHOYO_HYG_LUABRIDGE_CSDYNAMICDIALOGMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xAB66770)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsDynamicDialogModuleUtil_TypeDefinitionIndex = 4284;

	class CsDynamicDialogModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSDYNAMICDIALOGMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSDYNAMICDIALOGMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void ShowNext()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSDYNAMICDIALOGMODULEUTIL_SHOWNEXT_OFFSET))();
		}

		static ::System::Void Interrupt()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSDYNAMICDIALOGMODULEUTIL_INTERRUPT_OFFSET))();
		}
	};
}
