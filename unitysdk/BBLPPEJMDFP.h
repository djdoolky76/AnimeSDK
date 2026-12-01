#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BBLPPEJMDFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8190E0)

inline static constexpr unsigned int BBLPPEJMDFP_TypeDefinitionIndex = 97226;

class BBLPPEJMDFP : public ::MPMMLPLOOAO
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* KEBOELBOLHK; // 0x10
	::System::UInt32 HJCGMCBJIIM; // 0x18
	::System::UInt32 ABNJALBKMDJ; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBLPPEJMDFP__CTOR_OFFSET))(this);
	}
};
