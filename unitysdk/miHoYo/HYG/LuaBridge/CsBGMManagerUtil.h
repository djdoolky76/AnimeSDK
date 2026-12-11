#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/BGMLayer.h"

namespace miHoYo::HYG::Audio { class PageAudioConfig; }

#define MIHOYO_HYG_LUABRIDGE_CSBGMMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xBF6F0D0)
#define MIHOYO_HYG_LUABRIDGE_CSBGMMANAGERUTIL_RESUMEBGM_OFFSET UNITYSDK_OFFSET(0xBF6EF50)
#define MIHOYO_HYG_LUABRIDGE_CSBGMMANAGERUTIL_SETUIBGM_OFFSET UNITYSDK_OFFSET(0xBF6EDE0)
#define MIHOYO_HYG_LUABRIDGE_CSBGMMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xBF6F0C0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsBGMManagerUtil_TypeDefinitionIndex = 11219;

	class CsBGMManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBGMMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::UInt32 SetUIBGM(::miHoYo::HYG::Audio::BGMLayer B85D74BA09C7BCB4, ::miHoYo::HYG::Audio::PageAudioConfig* A56D12F9F355F450)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::Audio::BGMLayer, ::miHoYo::HYG::Audio::PageAudioConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBGMMANAGERUTIL_SETUIBGM_OFFSET))(B85D74BA09C7BCB4, A56D12F9F355F450);
		}

		static ::System::Void ResumeBGM(::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBGMMANAGERUTIL_RESUMEBGM_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBGMMANAGERUTIL_ISNULL_OFFSET))();
		}
	};
}
