#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Camera; }

#define MOLEMOLE_TWEENFOV_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1DDDDC20)
#define MOLEMOLE_TWEENFOV_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1DDDDEA0)
#define MOLEMOLE_TWEENFOV_IPDPOPIHHBE_OFFSET UNITYSDK_OFFSET(0x1DDDDFB0)
#define MOLEMOLE_TWEENFOV_LFHFAMINDCP_OFFSET UNITYSDK_OFFSET(0x1DDDDCB0)
#define MOLEMOLE_TWEENFOV_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1DDDDC30)
#define MOLEMOLE_TWEENFOV__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDDDF90)

namespace MoleMole
{
	inline static constexpr unsigned int TweenFov_TypeDefinitionIndex = 65068;

	class TweenFov
	{
	public:
		::System::Single OPOFDMMLMAN; // 0x88
		::System::Byte _padding0[0x4];
		::UnityEngine::Camera* HHGDMNBJPKM; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENFOV__CTOR_OFFSET))(this);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENFOV_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENFOV_SET_VALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HGIHKAMDCAO(::System::Single IJCLPBEMDIC, ::System::Boolean AGFMLEPEOGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENFOV_HGIHKAMDCAO_OFFSET))(this, IJCLPBEMDIC, AGFMLEPEOGP);
		}

		::UnityEngine::Camera* LFHFAMINDCP()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENFOV_LFHFAMINDCP_OFFSET))(this);
		}

		::System::Void IPDPOPIHHBE(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENFOV_IPDPOPIHHBE_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
