#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOOFBBAAHMC__CTOR_OFFSET UNITYSDK_OFFSET(0x12D717D0)

inline static constexpr unsigned int FOOFBBAAHMC_TypeDefinitionIndex = 83273;

class FOOFBBAAHMC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* GFADIDJLHIL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOFBBAAHMC__CTOR_OFFSET))(this);
	}
};
