#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define MOLEMOLE_TWEENQUATERNION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1B5BE1E0)
#define MOLEMOLE_TWEENQUATERNION_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1B5BE310)
#define MOLEMOLE_TWEENQUATERNION_INOFMBJIAOP_OFFSET UNITYSDK_OFFSET(0x1B5BE260)
#define MOLEMOLE_TWEENQUATERNION_IPDPOPIHHBE_OFFSET UNITYSDK_OFFSET(0x1B5BE420)
#define MOLEMOLE_TWEENQUATERNION_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1B5BE1F0)
#define MOLEMOLE_TWEENQUATERNION__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5BE410)

namespace MoleMole
{
	inline static constexpr unsigned int TweenQuaternion_TypeDefinitionIndex = 87296;

	class TweenQuaternion
	{
	public:
		::System::Boolean isLocal; // 0xA8
		::System::Byte _padding0[0x3];
		::UnityEngine::Quaternion OPOFDMMLMAN; // 0xAC
		::UnityEngine::Quaternion BLBDCGGGCKN; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENQUATERNION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_value()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENQUATERNION_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::Quaternion HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENQUATERNION_SET_VALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HGIHKAMDCAO(::System::Single IJCLPBEMDIC, ::System::Boolean AGFMLEPEOGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENQUATERNION_HGIHKAMDCAO_OFFSET))(this, IJCLPBEMDIC, AGFMLEPEOGP);
		}

		::System::Void IPDPOPIHHBE(::UnityEngine::Quaternion JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENQUATERNION_IPDPOPIHHBE_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void INOFMBJIAOP(::UnityEngine::Quaternion GPFCLIJHAMB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENQUATERNION_INOFMBJIAOP_OFFSET))(this, GPFCLIJHAMB);
		}
	};
}
