#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJKKEDFPNOG.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFDHDLLMEMC__CTOR_OFFSET UNITYSDK_OFFSET(0x17653A20)

inline static constexpr unsigned int DFDHDLLMEMC_TypeDefinitionIndex = 89367;

class DFDHDLLMEMC : public ::PJKKEDFPNOG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* BGGGEPANFJI; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* GIOJCCPOONF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFDHDLLMEMC__CTOR_OFFSET))(this);
	}
};
