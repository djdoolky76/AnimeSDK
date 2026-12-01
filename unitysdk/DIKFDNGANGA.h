#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJCJELCDGDK.h"
#include "unitysdk/MoleMole/HollowPieceRepresentType.h"

#define DIKFDNGANGA_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x1AE6B6C0)
#define DIKFDNGANGA_HKIFKADNEPG_OFFSET UNITYSDK_OFFSET(0x1AE6B6B0)
#define DIKFDNGANGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE6B650)

inline static constexpr unsigned int DIKFDNGANGA_TypeDefinitionIndex = 44787;

class DIKFDNGANGA : public ::GJCJELCDGDK
{
public:
	static ::DIKFDNGANGA** StaticGet_PBBDJDMEHJF()
	{
		return (::DIKFDNGANGA**)Il2CppClass::FromTypeDefinitionIndex(DIKFDNGANGA_TypeDefinitionIndex)->GetStaticField(0x53B70);
	}

	::System::Void _ctor(::MoleMole::HollowPieceRepresentType CDJPIAOCDLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowPieceRepresentType))((::PBYTE)hIl2Cpp + DIKFDNGANGA__CTOR_OFFSET))(this, CDJPIAOCDLB);
	}

	static ::System::Void HKIFKADNEPG(::DIKFDNGANGA* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::DIKFDNGANGA*))((::PBYTE)hIl2Cpp + DIKFDNGANGA_HKIFKADNEPG_OFFSET))(HNKPIJBBEMN);
	}

	static ::DIKFDNGANGA* EOLPEEGLJBB()
	{
		return ((::DIKFDNGANGA*(*)())((::PBYTE)hIl2Cpp + DIKFDNGANGA_EOLPEEGLJBB_OFFSET))();
	}
};
