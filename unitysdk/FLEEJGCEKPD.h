#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBDIALPFCCE.h"

#define FLEEJGCEKPD_BINBOFNMLJD_OFFSET UNITYSDK_OFFSET(0x12D65AC0)
#define FLEEJGCEKPD_DDDGPPLGAAB_OFFSET UNITYSDK_OFFSET(0x12D65D50)
#define FLEEJGCEKPD_DILCBNPGMDD_OFFSET UNITYSDK_OFFSET(0x12D65910)
#define FLEEJGCEKPD_HDJFFOKKGNK_OFFSET UNITYSDK_OFFSET(0x12D65D40)
#define FLEEJGCEKPD_IHMECAEJNHM_OFFSET UNITYSDK_OFFSET(0x12D65A50)
#define FLEEJGCEKPD_NIJBGBIHJII_OFFSET UNITYSDK_OFFSET(0x12D65D30)
#define FLEEJGCEKPD__CTOR_OFFSET UNITYSDK_OFFSET(0x12D65880)

inline static constexpr unsigned int FLEEJGCEKPD_TypeDefinitionIndex = 62586;

class FLEEJGCEKPD : public ::OBDIALPFCCE
{
public:
	::System::Void _ctor(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLEEJGCEKPD__CTOR_OFFSET))(this, IGDADEKCFMG);
	}

	::System::Void DILCBNPGMDD(::System::Int32 BMMHLONABNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLEEJGCEKPD_DILCBNPGMDD_OFFSET))(this, BMMHLONABNJ);
	}

	::System::Boolean IHMECAEJNHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEEJGCEKPD_IHMECAEJNHM_OFFSET))(this);
	}

	::System::Boolean BINBOFNMLJD(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLEEJGCEKPD_BINBOFNMLJD_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Void NIJBGBIHJII(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLEEJGCEKPD_NIJBGBIHJII_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean HDJFFOKKGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEEJGCEKPD_HDJFFOKKGNK_OFFSET))(this);
	}

	::System::Boolean DDDGPPLGAAB(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLEEJGCEKPD_DDDGPPLGAAB_OFFSET))(this, JHCNJMPAMGC);
	}
};
