#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class BLCKPJOIGAD;
class FLIAIFKGEGI;
class GMDLCDDEDAI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMDLCDDEDAI_OIHBKGCEEKO_CDIBBIACBII_OFFSET UNITYSDK_OFFSET(0x13CB4910)
#define GMDLCDDEDAI_OIHBKGCEEKO_CGGPLFGNJCF_OFFSET UNITYSDK_OFFSET(0x13CB43B0)
#define GMDLCDDEDAI_OIHBKGCEEKO_CNOIFBGCHAL_OFFSET UNITYSDK_OFFSET(0x13CB4790)
#define GMDLCDDEDAI_OIHBKGCEEKO_MLAPJKGGNHC_OFFSET UNITYSDK_OFFSET(0x13CB4950)
#define GMDLCDDEDAI_OIHBKGCEEKO_OEEAEOFDIKM_OFFSET UNITYSDK_OFFSET(0x13CB44B0)
#define GMDLCDDEDAI_OIHBKGCEEKO__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB43A0)

inline static constexpr unsigned int GMDLCDDEDAI_OIHBKGCEEKO_TypeDefinitionIndex = 68264;

class GMDLCDDEDAI_OIHBKGCEEKO : public ::System::Object
{
public:
	::FLIAIFKGEGI* ILJMNOKCNCM; // 0x10
	::GMDLCDDEDAI* FNBOEMNMCMG; // 0x18
	::System::Collections::Generic::List_1<::BLCKPJOIGAD*>* FOHOHJIFIHM; // 0x20
	::FLIAIFKGEGI* BLAICNPNIIH; // 0x28
	::MoleMole::HollowChessboard::HollowCell GGMCBCOPBND; // 0x30
	::MoleMole::HollowChessboard::HollowCell POCCHEJGPKO; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLCDDEDAI_OIHBKGCEEKO__CTOR_OFFSET))(this);
	}

	::System::Void CGGPLFGNJCF(::System::Collections::Generic::List_1<::BLCKPJOIGAD*>* DBGAJIGCMAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BLCKPJOIGAD*>*))((::PBYTE)hIl2Cpp + GMDLCDDEDAI_OIHBKGCEEKO_CGGPLFGNJCF_OFFSET))(this, DBGAJIGCMAA);
	}

	::System::Void CNOIFBGCHAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLCDDEDAI_OIHBKGCEEKO_CNOIFBGCHAL_OFFSET))(this);
	}

	::System::Void CDIBBIACBII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLCDDEDAI_OIHBKGCEEKO_CDIBBIACBII_OFFSET))(this);
	}

	::System::Void MLAPJKGGNHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLCDDEDAI_OIHBKGCEEKO_MLAPJKGGNHC_OFFSET))(this);
	}

	::System::Void OEEAEOFDIKM(::BLCKPJOIGAD* BOKHAPGHFJC)
	{
		return ((::System::Void(*)(::PVOID, ::BLCKPJOIGAD*))((::PBYTE)hIl2Cpp + GMDLCDDEDAI_OIHBKGCEEKO_OEEAEOFDIKM_OFFSET))(this, BOKHAPGHFJC);
	}
};
