#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNFNMGAGJCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7FFB80)

inline static constexpr unsigned int JNFNMGAGJCL_TypeDefinitionIndex = 98504;

class JNFNMGAGJCL : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* PLDODBOMPKC; // 0x10
	::System::Single HNMAHKBGBFL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFNMGAGJCL__CTOR_OFFSET))(this);
	}
};
