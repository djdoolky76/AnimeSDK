#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace MoleMole { class MonoInLevelBase; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Sprite; }

#define MOLEMOLE_MONOINLEVELBASE_FIKELEIPBEN_PBMNIOFJMCM_OFFSET UNITYSDK_OFFSET(0x15311D10)
#define MOLEMOLE_MONOINLEVELBASE_FIKELEIPBEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15311D00)

namespace MoleMole
{
	inline static constexpr unsigned int MonoInLevelBase_FIKELEIPBEN_TypeDefinitionIndex = 75376;

	class MonoInLevelBase_FIKELEIPBEN : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::Sprite*>* KNAKCOEOIAH; // 0x10
		::MoleMole::MonoInLevelBase* FNBOEMNMCMG; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBASE_FIKELEIPBEN__CTOR_OFFSET))(this);
		}

		::System::Void PBMNIOFJMCM(::UnityEngine::Sprite* EFFOHAHDIFI, ::Foundation::AssetRequestHandle AHNPJOCMLEI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBASE_FIKELEIPBEN_PBMNIOFJMCM_OFFSET))(this, EFFOHAHDIFI, AHNPJOCMLEI);
		}
	};
}
