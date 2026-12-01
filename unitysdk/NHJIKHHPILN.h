#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueType.h"

#define NHJIKHHPILN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17014040)

inline static constexpr unsigned int NHJIKHHPILN_TypeDefinitionIndex = 97027;

struct alignas(4) NHJIKHHPILN
{
	static ::NHJIKHHPILN* StaticGet_CCEECIOJPNO()
	{
		return (::NHJIKHHPILN*)Il2CppClass::FromTypeDefinitionIndex(NHJIKHHPILN_TypeDefinitionIndex)->GetStaticField(0xB230);
	}
	::System::Boolean CCMHHEEKFMN; // 0x10
	::System::Boolean JJJCEJJBCEJ; // 0x11
	::System::Byte _padding0[0x2];
	::MoleMole::HollowChessboard::HollowCell FHOCCHINGOC; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHJIKHHPILN__CCTOR_OFFSET))();
	}
};
