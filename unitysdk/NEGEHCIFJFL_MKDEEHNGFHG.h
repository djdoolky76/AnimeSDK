#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEGEHCIFJFL_MKDEEHNGFHG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x161903F0)
#define NEGEHCIFJFL_MKDEEHNGFHG__CTOR_OFFSET UNITYSDK_OFFSET(0x16190340)

inline static constexpr unsigned int NEGEHCIFJFL_MKDEEHNGFHG_TypeDefinitionIndex = 81044;

class NEGEHCIFJFL_MKDEEHNGFHG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* OEPPNHLONJB; // 0x10
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* FGAGPIPDGED; // 0x18
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* ACCLOEBKEPL; // 0x20
	::System::Int32 GPMKGBCGEIJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEHCIFJFL_MKDEEHNGFHG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEHCIFJFL_MKDEEHNGFHG_MJPNJNDNLIE_OFFSET))(this);
	}
};
