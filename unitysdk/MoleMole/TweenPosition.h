#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_TWEENPOSITION_DPAAKEIEDBH_OFFSET UNITYSDK_OFFSET(0x1CA243C0)
#define MOLEMOLE_TWEENPOSITION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1CA242B0)
#define MOLEMOLE_TWEENPOSITION_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1CA24450)
#define MOLEMOLE_TWEENPOSITION_IPDPOPIHHBE_OFFSET UNITYSDK_OFFSET(0x1CA24520)
#define MOLEMOLE_TWEENPOSITION_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1CA242D0)
#define MOLEMOLE_TWEENPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA24500)

namespace MoleMole
{
	inline static constexpr unsigned int TweenPosition_TypeDefinitionIndex = 90428;

	class TweenPosition
	{
	public:
		::UnityEngine::Vector3 OPOFDMMLMAN; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENPOSITION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_value()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENPOSITION_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENPOSITION_SET_VALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HGIHKAMDCAO(::System::Single IJCLPBEMDIC, ::System::Boolean AGFMLEPEOGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENPOSITION_HGIHKAMDCAO_OFFSET))(this, IJCLPBEMDIC, AGFMLEPEOGP);
		}

		::System::Void DPAAKEIEDBH(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENPOSITION_DPAAKEIEDBH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void IPDPOPIHHBE(::UnityEngine::Vector3 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENPOSITION_IPDPOPIHHBE_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
