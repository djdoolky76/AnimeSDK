#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKPLCLEOMAD.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_BATTLE_RBDEFFECTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x142B2E10)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int RBDEffectData_TypeDefinitionIndex = 54477;

	class RBDEffectData : public ::System::Object
	{
	public:
		::CKPLCLEOMAD m_eType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* m_sName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDEFFECTDATA__CTOR_OFFSET))(this);
		}
	};
}
