#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class FGLMEHNBPBH;

#define CLOILHLNOAH_GAPLGFIEPGE_OFFSET UNITYSDK_OFFSET(0x191C8720)
#define CLOILHLNOAH_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x191C82C0)
#define CLOILHLNOAH__CTOR_OFFSET UNITYSDK_OFFSET(0x191C82B0)

inline static constexpr unsigned int CLOILHLNOAH_TypeDefinitionIndex = 45050;

class CLOILHLNOAH : public ::System::Object
{
public:
	::FGLMEHNBPBH* MPDKPOIOKBD; // 0x10
	::MoleMole::EntityHandle BIMHFFJEMLA; // 0x18
	::System::Boolean MIFIBAHLGMH; // 0x28

	::System::Void _ctor(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + CLOILHLNOAH__CTOR_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOILHLNOAH_LGOECBNLPOP_OFFSET))(this);
	}

	::System::Void GAPLGFIEPGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOILHLNOAH_GAPLGFIEPGE_OFFSET))(this);
	}
};
