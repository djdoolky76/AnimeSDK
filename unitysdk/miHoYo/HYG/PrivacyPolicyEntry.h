#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_PRIVACYPOLICYENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE4FAE0)
#define MIHOYO_HYG_PRIVACYPOLICYENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xBE4FC70)
#define MIHOYO_HYG_PRIVACYPOLICYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBE4FEB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PrivacyPolicyEntry_TypeDefinitionIndex = 10923;

	class PrivacyPolicyEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PRIVACYPOLICYENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PRIVACYPOLICYENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PRIVACYPOLICYENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}
	};
}
