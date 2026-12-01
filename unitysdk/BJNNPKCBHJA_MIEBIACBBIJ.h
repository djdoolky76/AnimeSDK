#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BJNNPKCBHJA_MIEBIACBBIJ_LBBBFOLALBF_OFFSET UNITYSDK_OFFSET(0x18342290)
#define BJNNPKCBHJA_MIEBIACBBIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18342280)

inline static constexpr unsigned int BJNNPKCBHJA_MIEBIACBBIJ_TypeDefinitionIndex = 51728;

class BJNNPKCBHJA_MIEBIACBBIJ : public ::System::Object
{
public:
	::System::Action* ILEFDHGPKBL; // 0x10
	::System::UInt32 JGBOHMFJMML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_MIEBIACBBIJ__CTOR_OFFSET))(this);
	}

	::System::Void LBBBFOLALBF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_MIEBIACBBIJ_LBBBFOLALBF_OFFSET))(this, CEJDBPLDPBK);
	}
};
