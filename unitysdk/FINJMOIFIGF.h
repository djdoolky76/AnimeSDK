#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMKBLAGGFNO.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FINJMOIFIGF__CTOR_OFFSET UNITYSDK_OFFSET(0x17768470)

inline static constexpr unsigned int FINJMOIFIGF_TypeDefinitionIndex = 45080;

class FINJMOIFIGF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PMKBLAGGFNO>* GNFDCNCOGDP; // 0x10
	::System::Single FIOFCGAPLOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINJMOIFIGF__CTOR_OFFSET))(this);
	}
};
