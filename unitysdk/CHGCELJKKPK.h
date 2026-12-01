#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace MoleMole { class UILineupSelectPageController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHGCELJKKPK_MPFIHIMLKDF_OFFSET UNITYSDK_OFFSET(0x18F5F9A0)
#define CHGCELJKKPK_OOBCGDMHDFE_OFFSET UNITYSDK_OFFSET(0x18F5F820)
#define CHGCELJKKPK__CTOR_OFFSET UNITYSDK_OFFSET(0x18F5F7D0)

inline static constexpr unsigned int CHGCELJKKPK_TypeDefinitionIndex = 48238;

class CHGCELJKKPK : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* ENAMPHDPHPE; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::SByte, ::System::Int32>* PAMJJPKFDID; // 0x18
	::MoleMole::UILineupSelectPageController* IMAOBPOBLCJ; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* KBHNCMIEAIO; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::SByte, ::OMAEGAOCBAK*>* EBLFFKEGDEK; // 0x30
	::System::Int32 OJEPDAHPKGP; // 0x38
	::System::Boolean PCHOOOKOBON; // 0x3C

	::System::Void _ctor(::MoleMole::UILineupSelectPageController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UILineupSelectPageController*))((::PBYTE)hIl2Cpp + CHGCELJKKPK__CTOR_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void OOBCGDMHDFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGCELJKKPK_OOBCGDMHDFE_OFFSET))(this);
	}

	::System::Void MPFIHIMLKDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGCELJKKPK_MPFIHIMLKDF_OFFSET))(this);
	}
};
