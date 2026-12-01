#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
class GBDKAAEEDNL;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GBDKAAEEDNL_OPKGJBAGJIA_HPKOBHPOCGL_OFFSET UNITYSDK_OFFSET(0x17DF8040)
#define GBDKAAEEDNL_OPKGJBAGJIA__CTOR_OFFSET UNITYSDK_OFFSET(0x17DF8030)

inline static constexpr unsigned int GBDKAAEEDNL_OPKGJBAGJIA_TypeDefinitionIndex = 71178;

class GBDKAAEEDNL_OPKGJBAGJIA : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* KNPAKNLEONF; // 0x10
	::FLIAIFKGEGI* FNDJFGOGKAO; // 0x18
	::GBDKAAEEDNL* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_OPKGJBAGJIA__CTOR_OFFSET))(this);
	}

	::System::Boolean HPKOBHPOCGL(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_OPKGJBAGJIA_HPKOBHPOCGL_OFFSET))(this, MOIMEAFDJHG);
	}
};
