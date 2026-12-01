#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_TWEENSCALE_BILAHHEDAKK_OFFSET UNITYSDK_OFFSET(0x1C50BE70)
#define MOLEMOLE_TWEENSCALE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1C50BD60)
#define MOLEMOLE_TWEENSCALE_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1C50BF00)
#define MOLEMOLE_TWEENSCALE_IPDPOPIHHBE_OFFSET UNITYSDK_OFFSET(0x1C50BFD0)
#define MOLEMOLE_TWEENSCALE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1C50BD80)
#define MOLEMOLE_TWEENSCALE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C50BFB0)

namespace MoleMole
{
	inline static constexpr unsigned int TweenScale_TypeDefinitionIndex = 42385;

	class TweenScale
	{
	public:
		::UnityEngine::Vector3 OPOFDMMLMAN; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENSCALE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_value()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENSCALE_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENSCALE_SET_VALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HGIHKAMDCAO(::System::Single IJCLPBEMDIC, ::System::Boolean AGFMLEPEOGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENSCALE_HGIHKAMDCAO_OFFSET))(this, IJCLPBEMDIC, AGFMLEPEOGP);
		}

		::System::Void IPDPOPIHHBE(::UnityEngine::Vector3 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENSCALE_IPDPOPIHHBE_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void BILAHHEDAKK(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENSCALE_BILAHHEDAKK_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
