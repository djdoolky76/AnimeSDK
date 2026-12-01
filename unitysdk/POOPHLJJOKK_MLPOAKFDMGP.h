#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOBEPGDFLLE.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POOPHLJJOKK_MLPOAKFDMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1313D600)

inline static constexpr unsigned int POOPHLJJOKK_MLPOAKFDMGP_TypeDefinitionIndex = 96569;

class POOPHLJJOKK_MLPOAKFDMGP : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* EAACFAMDBJK; // 0x18
	::LOBEPGDFLLE LIOBPLMAHLE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_MLPOAKFDMGP__CTOR_OFFSET))(this);
	}
};
