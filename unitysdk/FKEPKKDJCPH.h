#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BPKAPKMLFCP;
class JMNMIPBAEJO;

#define FKEPKKDJCPH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x184E9BF0)
#define FKEPKKDJCPH_BMFBOOPDGCG_OFFSET UNITYSDK_OFFSET(0x184E98A0)
#define FKEPKKDJCPH_CLENNIKLLMO_OFFSET UNITYSDK_OFFSET(0x184E9910)
#define FKEPKKDJCPH_DIIBNCDEDOK_OFFSET UNITYSDK_OFFSET(0x184E9A20)
#define FKEPKKDJCPH_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x184E9900)
#define FKEPKKDJCPH_GHIIEHLJGPE_OFFSET UNITYSDK_OFFSET(0x184E98F0)
#define FKEPKKDJCPH__CTOR_OFFSET UNITYSDK_OFFSET(0x184E9740)

inline static constexpr unsigned int FKEPKKDJCPH_TypeDefinitionIndex = 81295;

class FKEPKKDJCPH : public ::System::Object
{
public:
	::MoleMole::EntityHandle PEJHMAJJIIL; // 0x10
	::BPKAPKMLFCP* OIBBEONFDBJ; // 0x20
	::JMNMIPBAEJO* DEAGFLNBHOP; // 0x28
	::System::UInt32 _DOGOMCIFEGI_k__BackingField; // 0x30

	::System::Void _ctor(::JMNMIPBAEJO* KDGLIEKCDJB, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::JMNMIPBAEJO*, ::System::UInt32))((::PBYTE)hIl2Cpp + FKEPKKDJCPH__CTOR_OFFSET))(this, KDGLIEKCDJB, HJCGMCBJIIM);
	}

	::System::Void GHIIEHLJGPE(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FKEPKKDJCPH_GHIIEHLJGPE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 GAHDPKBDOKJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEPKKDJCPH_GAHDPKBDOKJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 CLENNIKLLMO(::System::Single NBEGCDAHBFN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FKEPKKDJCPH_CLENNIKLLMO_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void DIIBNCDEDOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEPKKDJCPH_DIIBNCDEDOK_OFFSET))(this);
	}

	::System::Void BMFBOOPDGCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEPKKDJCPH_BMFBOOPDGCG_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FKEPKKDJCPH_APNOPDLLKKA_OFFSET))(this, HILCHFMJCHO);
	}
};
