#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class ONJDKAMJELD;

#define ENODGNKDNKE_LHGJJEHGJEO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x12F31F80)
#define ENODGNKDNKE_LHGJJEHGJEO__CTOR_OFFSET UNITYSDK_OFFSET(0x12F31F70)

inline static constexpr unsigned int ENODGNKDNKE_LHGJJEHGJEO_TypeDefinitionIndex = 53761;

class ENODGNKDNKE_LHGJJEHGJEO : public ::System::Object
{
public:
	::System::UInt32 PGCDIEAJCHF; // 0x10
	::MoleMole::HollowChessboard::HollowCell GLKEIJLNOEK; // 0x14
	::System::Int32 KMGBECKCKHH; // 0x20
	::System::UInt32 PIGFMHLMMBA; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODGNKDNKE_LHGJJEHGJEO__CTOR_OFFSET))(this);
	}

	static ::ENODGNKDNKE_LHGJJEHGJEO* FCMCFAJKCED(::ONJDKAMJELD* IGGLFNJMIMD, ::ONJDKAMJELD* CJAHLONALDK, ::MoleMole::HollowChessboard::HollowCell GLKEIJLNOEK)
	{
		return ((::ENODGNKDNKE_LHGJJEHGJEO*(*)(::ONJDKAMJELD*, ::ONJDKAMJELD*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ENODGNKDNKE_LHGJJEHGJEO_FCMCFAJKCED_OFFSET))(IGGLFNJMIMD, CJAHLONALDK, GLKEIJLNOEK);
	}
};
