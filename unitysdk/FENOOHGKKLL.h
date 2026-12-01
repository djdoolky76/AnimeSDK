#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKJBBFKEPCO;
class LLCDNGJDBDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FENOOHGKKLL_EECNLMGCHHK_OFFSET UNITYSDK_OFFSET(0x19866DC0)
#define FENOOHGKKLL__CTOR_OFFSET UNITYSDK_OFFSET(0x19866D30)

inline static constexpr unsigned int FENOOHGKKLL_TypeDefinitionIndex = 80298;

class FENOOHGKKLL : public ::System::Object
{
public:
	::System::String* LGEEDKJAFIK; // 0x10
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* IIDKCLPNJJJ; // 0x18
	::System::String* HBECBIHICJP; // 0x20
	::System::String* EGOLJPLOGCB; // 0x28
	::AKJBBFKEPCO* EKDADDHKLHD; // 0x30
	::System::String* JAMOMNNACID; // 0x38
	::System::String* DJPBMHAGBMA; // 0x40
	::System::String* DLCLJGNHEOJ; // 0x48
	::System::UInt64 LBJLDNCOHLB; // 0x50
	::System::Boolean CCKAEDOHOPG; // 0x58
	::System::Byte _padding0[0x7];
	::System::UInt64 MOAFFHLABHH; // 0x60
	::System::Int64 NLKDBPLNKHC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENOOHGKKLL__CTOR_OFFSET))(this);
	}

	::System::Void EECNLMGCHHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENOOHGKKLL_EECNLMGCHHK_OFFSET))(this);
	}
};
