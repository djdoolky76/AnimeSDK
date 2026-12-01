#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPJCHOEBNPN.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BJNNPKCBHJA_MDIOAJNGEDE_MFNKDBAJOEE_OFFSET UNITYSDK_OFFSET(0x16A86750)
#define BJNNPKCBHJA_MDIOAJNGEDE__CTOR_OFFSET UNITYSDK_OFFSET(0x16A86740)

inline static constexpr unsigned int BJNNPKCBHJA_MDIOAJNGEDE_TypeDefinitionIndex = 51717;

class BJNNPKCBHJA_MDIOAJNGEDE : public ::System::Object
{
public:
	::System::Action* ILEFDHGPKBL; // 0x10
	::System::UInt32 JGBOHMFJMML; // 0x18
	::JPJCHOEBNPN NKOCIEIMONK; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_MDIOAJNGEDE__CTOR_OFFSET))(this);
	}

	::System::Void MFNKDBAJOEE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_MDIOAJNGEDE_MFNKDBAJOEE_OFFSET))(this, CEJDBPLDPBK);
	}
};
