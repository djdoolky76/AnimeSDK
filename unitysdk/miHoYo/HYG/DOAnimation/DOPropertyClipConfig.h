#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class PropertyCurveBinding; }

#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0x8D0C280)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D0BE90)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0x8D0C1E0)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_START_OFFSET UNITYSDK_OFFSET(0x8D0C140)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0x8D0C090)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8D0BFE0)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D0C130)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOPropertyClipConfig_TypeDefinitionIndex = 20986;

	class DOPropertyClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::String* binderString; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::PropertyCurveBinding*>* bindings; // 0x40
		::System::String* bindingPointSocketName; // 0x48
		::System::Boolean useStringAsBinder; // 0x50
		::System::Boolean isLoop; // 0x51

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_VALID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_START_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIPCONFIG_DURATION_OFFSET))(this);
		}
	};
}
