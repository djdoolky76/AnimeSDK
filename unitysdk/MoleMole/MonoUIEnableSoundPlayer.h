#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHLDCIFBEKO.h"
#include "unitysdk/OCOJBEFECOC.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_MONOUIENABLESOUNDPLAYER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15141780)
#define MOLEMOLE_MONOUIENABLESOUNDPLAYER_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x151417D0)
#define MOLEMOLE_MONOUIENABLESOUNDPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x15141A40)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIEnableSoundPlayer_TypeDefinitionIndex = 45330;

	class MonoUIEnableSoundPlayer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean isCustom; // 0x18
		::System::Byte _padding0[0x3];
		::AHLDCIFBEKO enableSoundType; // 0x1C
		::System::Int32 enableSoundID; // 0x20
		::System::Int32 soundSystemID; // 0x24
		::OCOJBEFECOC soundSystemType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIENABLESOUNDPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIENABLESOUNDPLAYER_ONENABLE_OFFSET))(this);
		}

		::System::Void PCNFEKCBABM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIENABLESOUNDPLAYER_PCNFEKCBABM_OFFSET))(this);
		}
	};
}
