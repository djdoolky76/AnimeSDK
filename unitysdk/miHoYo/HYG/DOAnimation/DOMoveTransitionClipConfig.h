#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MoveTransitionEntry.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8BF0B0)
#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC8BF1B0)
#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8BF0A0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOMoveTransitionClipConfig_TypeDefinitionIndex = 14708;

	class DOMoveTransitionClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MoveTransitionEntry>* transitionEntries; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
