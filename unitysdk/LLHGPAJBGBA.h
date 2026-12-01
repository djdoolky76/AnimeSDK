#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJCJELCDGDK.h"
#include "unitysdk/MoleMole/HollowPieceRepresentType.h"

#define LLHGPAJBGBA_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x13F58A80)
#define LLHGPAJBGBA_HKIFKADNEPG_OFFSET UNITYSDK_OFFSET(0x13F58B70)
#define LLHGPAJBGBA__CTOR_OFFSET UNITYSDK_OFFSET(0x13F58A20)

inline static constexpr unsigned int LLHGPAJBGBA_TypeDefinitionIndex = 81224;

class LLHGPAJBGBA : public ::GJCJELCDGDK
{
public:
	static ::LLHGPAJBGBA** StaticGet_PBBDJDMEHJF()
	{
		return (::LLHGPAJBGBA**)Il2CppClass::FromTypeDefinitionIndex(LLHGPAJBGBA_TypeDefinitionIndex)->GetStaticField(0x533C0);
	}

	::System::Void _ctor(::MoleMole::HollowPieceRepresentType CDJPIAOCDLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowPieceRepresentType))((::PBYTE)hIl2Cpp + LLHGPAJBGBA__CTOR_OFFSET))(this, CDJPIAOCDLB);
	}

	static ::LLHGPAJBGBA* EOLPEEGLJBB()
	{
		return ((::LLHGPAJBGBA*(*)())((::PBYTE)hIl2Cpp + LLHGPAJBGBA_EOLPEEGLJBB_OFFSET))();
	}

	static ::System::Void HKIFKADNEPG(::LLHGPAJBGBA* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::LLHGPAJBGBA*))((::PBYTE)hIl2Cpp + LLHGPAJBGBA_HKIFKADNEPG_OFFSET))(HNKPIJBBEMN);
	}
};
