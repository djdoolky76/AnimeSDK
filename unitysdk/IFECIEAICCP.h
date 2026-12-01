#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFECIEAICCP_FKNLEPPCALM_OFFSET UNITYSDK_OFFSET(0x18DEED50)
#define IFECIEAICCP__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEECB0)

inline static constexpr unsigned int IFECIEAICCP_TypeDefinitionIndex = 74079;

class IFECIEAICCP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BLEOFGFANND; // 0x10
	::System::Single LHGILGEBDLB; // 0x18
	::MoleMole::Level::RatingType EEIMEJCKAMB; // 0x1C
	::System::Single JBLLHJAGIKB; // 0x20

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Int32>* OEPLFIIOHLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IFECIEAICCP__CTOR_OFFSET))(this, OEPLFIIOHLE);
	}

	::System::Void FKNLEPPCALM(::System::Single PPBDIEHPNOA, ::MoleMole::Level::RatingType& EALJJDJEJBO, ::System::Single& DFIICEFONJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Level::RatingType&, ::System::Single&))((::PBYTE)hIl2Cpp + IFECIEAICCP_FKNLEPPCALM_OFFSET))(this, PPBDIEHPNOA, EALJJDJEJBO, DFIICEFONJO);
	}
};
