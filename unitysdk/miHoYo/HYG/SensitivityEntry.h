#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_SENSITIVITYENTRY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0xD0010C0)
#define MIHOYO_HYG_SENSITIVITYENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD001170)
#define MIHOYO_HYG_SENSITIVITYENTRY_INTERAPPLY_OFFSET UNITYSDK_OFFSET(0xD0014B0)
#define MIHOYO_HYG_SENSITIVITYENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD001630)
#define MIHOYO_HYG_SENSITIVITYENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xD001300)
#define MIHOYO_HYG_SENSITIVITYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD0015A0)
#define MIHOYO_HYG_SENSITIVITYENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0xD001580)
#define MIHOYO_HYG_SENSITIVITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD001590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SensitivityEntry_TypeDefinitionIndex = 1675;

	class SensitivityEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SENSITIVITYENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SENSITIVITYENTRY_CANVISIBLE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SENSITIVITYENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SENSITIVITYENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Boolean __iFixBaseProxy_CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SENSITIVITYENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SENSITIVITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void InterApply(::System::Single B9DFFDF1CF9F9FD0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SENSITIVITYENTRY_INTERAPPLY_OFFSET))(this, B9DFFDF1CF9F9FD0);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SENSITIVITYENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}
	};
}
