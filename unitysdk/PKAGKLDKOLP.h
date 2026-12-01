#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCDBOLPGMJP;
class NNFNHLFMPAG;
namespace MoleMole { class UIGroceryActivityPageController; }

#define PKAGKLDKOLP_BFMBEKBNLCM_OFFSET UNITYSDK_OFFSET(0x192BD2F0)
#define PKAGKLDKOLP_FGIICMMCPAP_OFFSET UNITYSDK_OFFSET(0x192BCB70)
#define PKAGKLDKOLP_LNFBCCJBJOI_OFFSET UNITYSDK_OFFSET(0x192BD4F0)
#define PKAGKLDKOLP__CTOR_OFFSET UNITYSDK_OFFSET(0x192BCAF0)

inline static constexpr unsigned int PKAGKLDKOLP_TypeDefinitionIndex = 61407;

class PKAGKLDKOLP : public ::System::Object
{
public:
	// static const ::System::String* OMIGKDEEMMG; // 0x0
	// static const ::System::String* LHBLNIDFEPK; // 0x0
	::NNFNHLFMPAG* JPODPJDKNFJ; // 0x10
	::MoleMole::UIGroceryActivityPageController* FDDLAHCKAHI; // 0x18
	::System::Boolean NJILIPILOHP; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 HIHDKOEJMMJ; // 0x24

	::System::Void _ctor(::MoleMole::UIGroceryActivityPageController* FDDLAHCKAHI, ::NCDBOLPGMJP* EBEDGKOGMNP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGroceryActivityPageController*, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + PKAGKLDKOLP__CTOR_OFFSET))(this, FDDLAHCKAHI, EBEDGKOGMNP);
	}

	::System::Void FGIICMMCPAP(::System::Boolean DCJHHELNDHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKAGKLDKOLP_FGIICMMCPAP_OFFSET))(this, DCJHHELNDHC);
	}

	::System::Void BFMBEKBNLCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKAGKLDKOLP_BFMBEKBNLCM_OFFSET))(this);
	}

	::System::Void LNFBCCJBJOI(::System::Int32 DJBALKAHCPK, ::System::Int32 HIHDKOEJMMJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PKAGKLDKOLP_LNFBCCJBJOI_OFFSET))(this, DJBALKAHCPK, HIHDKOEJMMJ);
	}
};
