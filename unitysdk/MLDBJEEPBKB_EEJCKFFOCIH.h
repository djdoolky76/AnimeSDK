#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MLDBJEEPBKB;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLDBJEEPBKB_EEJCKFFOCIH_ONGNEHHHPKD_OFFSET UNITYSDK_OFFSET(0x132E9580)
#define MLDBJEEPBKB_EEJCKFFOCIH__CTOR_OFFSET UNITYSDK_OFFSET(0x132E9570)

inline static constexpr unsigned int MLDBJEEPBKB_EEJCKFFOCIH_TypeDefinitionIndex = 91866;

class MLDBJEEPBKB_EEJCKFFOCIH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* LILLGJMOPIK; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* KBKMJICKKIH; // 0x18
	::MLDBJEEPBKB* FNBOEMNMCMG; // 0x20
	::System::Int32 POHNJGLLFEO; // 0x28
	::System::Int32 MCOEFKADNAC; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDBJEEPBKB_EEJCKFFOCIH__CTOR_OFFSET))(this);
	}

	::System::Void ONGNEHHHPKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDBJEEPBKB_EEJCKFFOCIH_ONGNEHHHPKD_OFFSET))(this);
	}
};
