#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_MONOUIMOVERMODE_ABLKBJAACIC_BKPHGAFOIDE_OFFSET UNITYSDK_OFFSET(0x1531C7A0)
#define MOLEMOLE_MONOUIMOVERMODE_ABLKBJAACIC_JHBLDPLGEFE_OFFSET UNITYSDK_OFFSET(0x1531C730)
#define MOLEMOLE_MONOUIMOVERMODE_ABLKBJAACIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1531C720)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIMoverMode_ABLKBJAACIC_TypeDefinitionIndex = 49507;

	class MonoUIMoverMode_ABLKBJAACIC : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* MCJGCAMDHPO; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_ABLKBJAACIC__CTOR_OFFSET))(this);
		}

		::System::Void JHBLDPLGEFE(::System::Single CLNKAKKJGIA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_ABLKBJAACIC_JHBLDPLGEFE_OFFSET))(this, CLNKAKKJGIA);
		}

		::System::Single BKPHGAFOIDE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_ABLKBJAACIC_BKPHGAFOIDE_OFFSET))(this);
		}
	};
}
