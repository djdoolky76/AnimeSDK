#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFGINKAKIDG_LGBAFKOJHOC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x137468E0)
#define BFGINKAKIDG_LGBAFKOJHOC__CTOR_OFFSET UNITYSDK_OFFSET(0x13746830)

inline static constexpr unsigned int BFGINKAKIDG_LGBAFKOJHOC_TypeDefinitionIndex = 93729;

class BFGINKAKIDG_LGBAFKOJHOC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* OEPPNHLONJB; // 0x10
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* ACCLOEBKEPL; // 0x18
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* FGAGPIPDGED; // 0x20
	::System::Int32 GPMKGBCGEIJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGINKAKIDG_LGBAFKOJHOC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGINKAKIDG_LGBAFKOJHOC_MJPNJNDNLIE_OFFSET))(this);
	}
};
