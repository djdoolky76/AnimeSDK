#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAModifier; }

#define MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8632FF0)
#define MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x86330F0)
#define MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8632FE0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOModifierClipConfig_TypeDefinitionIndex = 227;

	class DOModifierClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAModifier*>* modifiers; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
