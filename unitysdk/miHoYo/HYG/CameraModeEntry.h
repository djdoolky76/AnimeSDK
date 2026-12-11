#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_CAMERAMODEENTRY_GET_USESSTABLEOPTIONID_OFFSET UNITYSDK_OFFSET(0xBE28BA0)
#define MIHOYO_HYG_CAMERAMODEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE28BB0)
#define MIHOYO_HYG_CAMERAMODEENTRY_ISFREELOOK_OFFSET UNITYSDK_OFFSET(0xBE291D0)
#define MIHOYO_HYG_CAMERAMODEENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xBE290A0)
#define MIHOYO_HYG_CAMERAMODEENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xBE28E00)
#define MIHOYO_HYG_CAMERAMODEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBE28D40)
#define MIHOYO_HYG_CAMERAMODEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xBE29310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CameraModeEntry_TypeDefinitionIndex = 10873;

	class CameraModeEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean get_UsesStableOptionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_GET_USESSTABLEOPTIONID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		static ::System::Boolean IsFreeLook()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_ISFREELOOK_OFFSET))();
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}
	};
}
