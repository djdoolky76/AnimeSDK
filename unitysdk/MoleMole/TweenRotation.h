#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_TWEENROTATION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1477D770)
#define MOLEMOLE_TWEENROTATION_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1477D960)
#define MOLEMOLE_TWEENROTATION_INOFMBJIAOP_OFFSET UNITYSDK_OFFSET(0x1477D820)
#define MOLEMOLE_TWEENROTATION_IPDPOPIHHBE_OFFSET UNITYSDK_OFFSET(0x1477DA70)
#define MOLEMOLE_TWEENROTATION_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1477D790)
#define MOLEMOLE_TWEENROTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1477DA60)

namespace MoleMole
{
	inline static constexpr unsigned int TweenRotation_TypeDefinitionIndex = 96531;

	class TweenRotation
	{
	public:
		::System::Boolean isLocal; // 0xA0
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 OPOFDMMLMAN; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENROTATION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_value()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENROTATION_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENROTATION_SET_VALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HGIHKAMDCAO(::System::Single IJCLPBEMDIC, ::System::Boolean AGFMLEPEOGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENROTATION_HGIHKAMDCAO_OFFSET))(this, IJCLPBEMDIC, AGFMLEPEOGP);
		}

		::System::Void IPDPOPIHHBE(::UnityEngine::Vector3 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENROTATION_IPDPOPIHHBE_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void INOFMBJIAOP(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENROTATION_INOFMBJIAOP_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
