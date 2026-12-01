#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KCJMIPHIHBM_FKDIDBHFLDB_PKEJBIDHKKA_OFFSET UNITYSDK_OFFSET(0x10B840E0)
#define KCJMIPHIHBM_FKDIDBHFLDB__CTOR_OFFSET UNITYSDK_OFFSET(0x10B840D0)

inline static constexpr unsigned int KCJMIPHIHBM_FKDIDBHFLDB_TypeDefinitionIndex = 91142;

class KCJMIPHIHBM_FKDIDBHFLDB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NOFEBNLJOID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJMIPHIHBM_FKDIDBHFLDB__CTOR_OFFSET))(this);
	}

	::System::Void PKEJBIDHKKA(::FBHGBBPGIDE* PIMANALKLIF, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::Int32))((::PBYTE)hIl2Cpp + KCJMIPHIHBM_FKDIDBHFLDB_PKEJBIDHKKA_OFFSET))(this, PIMANALKLIF, FNAFPLLBPPB);
	}
};
