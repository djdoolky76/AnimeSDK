#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_HUDPOSITIONADJUSTENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9885DD0)
#define MIHOYO_HYG_HUDPOSITIONADJUSTENTRY_INIT_OFFSET UNITYSDK_OFFSET(0x98860D0)
#define MIHOYO_HYG_HUDPOSITIONADJUSTENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0x9885F70)
#define MIHOYO_HYG_HUDPOSITIONADJUSTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9885D20)
#define MIHOYO_HYG_HUDPOSITIONADJUSTENTRY___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0x9885F60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HUDPositionAdjustEntry_TypeDefinitionIndex = 21931;

	class HUDPositionAdjustEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HUDPOSITIONADJUSTENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HUDPOSITIONADJUSTENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HUDPOSITIONADJUSTENTRY___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HUDPOSITIONADJUSTENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HUDPOSITIONADJUSTENTRY_INIT_OFFSET))(this);
		}
	};
}
