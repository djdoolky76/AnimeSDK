#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLIAIFKGEGI_DONIEFBGBEC.h"
#include "unitysdk/MoleMole/HollowPieceRepresentType.h"
#include "unitysdk/GOPFDKGLBBC_CLFHBOPCOGH.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueTuple_2.h"

class DJMINFDNNIG;
class ELELPCFDMLJ;
class FLIAIFKGEGI;
class FNCAJPKKGHO;
class JJILDAGCCCL;
namespace MoleMole::Config { class ConfigHollowChessboard; }

#define GOPFDKGLBBC_CLNDONEJFHL_OFFSET UNITYSDK_OFFSET(0x1889CAD0)
#define GOPFDKGLBBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1889CA70)
#define GOPFDKGLBBC_DLJPGMLEGEI_OFFSET UNITYSDK_OFFSET(0x1889CD90)
#define GOPFDKGLBBC_OPBEGDLAAAM_OFFSET UNITYSDK_OFFSET(0x1889CBC0)
#define GOPFDKGLBBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1889CAB0)

inline static constexpr unsigned int GOPFDKGLBBC_TypeDefinitionIndex = 85089;

class GOPFDKGLBBC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPFDKGLBBC__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPFDKGLBBC_DISPOSE_OFFSET))(this);
	}

	static ::DJMINFDNNIG* CLNDONEJFHL(::GOPFDKGLBBC_CLFHBOPCOGH& param_0)
	{
		return ((::DJMINFDNNIG*(*)(::GOPFDKGLBBC_CLFHBOPCOGH&))((::PBYTE)hIl2Cpp + GOPFDKGLBBC_CLNDONEJFHL_OFFSET))(param_0);
	}

	static ::System::Single OPBEGDLAAAM(::GOPFDKGLBBC_CLFHBOPCOGH& param_0)
	{
		return ((::System::Single(*)(::GOPFDKGLBBC_CLFHBOPCOGH&))((::PBYTE)hIl2Cpp + GOPFDKGLBBC_OPBEGDLAAAM_OFFSET))(param_0);
	}

	::FNCAJPKKGHO* DLJPGMLEGEI(::MoleMole::HollowChessboard::HollowCell BBLMAJAHKMO, ::ELELPCFDMLJ* JKGOCEMCGHN, ::System::Boolean FCAHANONKLF, ::FLIAIFKGEGI_DONIEFBGBEC GPNNNMLMIOI, ::System::ValueTuple_2<::MoleMole::HollowPieceRepresentType, ::MoleMole::HollowChessboard::HollowCell> CDJPIAOCDLB, ::MoleMole::Config::ConfigHollowChessboard* AEAOBOAOGPJ, ::FLIAIFKGEGI* PCEIABGMBMD, ::JJILDAGCCCL* AGACBBAAONN, ::System::Boolean EMMMEBINIFJ)
	{
		return ((::FNCAJPKKGHO*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::ELELPCFDMLJ*, ::System::Boolean, ::FLIAIFKGEGI_DONIEFBGBEC, ::System::ValueTuple_2<::MoleMole::HollowPieceRepresentType, ::MoleMole::HollowChessboard::HollowCell>, ::MoleMole::Config::ConfigHollowChessboard*, ::FLIAIFKGEGI*, ::JJILDAGCCCL*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOPFDKGLBBC_DLJPGMLEGEI_OFFSET))(this, BBLMAJAHKMO, JKGOCEMCGHN, FCAHANONKLF, GPNNNMLMIOI, CDJPIAOCDLB, AEAOBOAOGPJ, PCEIABGMBMD, AGACBBAAONN, EMMMEBINIFJ);
	}
};
