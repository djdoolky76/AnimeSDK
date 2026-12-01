#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define POLNPGDIIPN_DIHAFGOHGEN_IBBEFJEAIOD_OFFSET UNITYSDK_OFFSET(0x1D0E2730)
#define POLNPGDIIPN_DIHAFGOHGEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0E2720)

inline static constexpr unsigned int POLNPGDIIPN_DIHAFGOHGEN_TypeDefinitionIndex = 86598;

class POLNPGDIIPN_DIHAFGOHGEN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BIKHFCJDMPH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_DIHAFGOHGEN__CTOR_OFFSET))(this);
	}

	::System::Void IBBEFJEAIOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_DIHAFGOHGEN_IBBEFJEAIOD_OFFSET))(this);
	}
};
