#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"
#include "unitysdk/LOMMOMANOCK.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FKKHCKOPKEC__CTOR_OFFSET UNITYSDK_OFFSET(0x203C99E0)

inline static constexpr unsigned int FKKHCKOPKEC_TypeDefinitionIndex = 98515;

class FKKHCKOPKEC : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::LOMMOMANOCK>* DNFLIDBAGNN; // 0x20
	::System::UInt32 OEPKJEENNNP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKHCKOPKEC__CTOR_OFFSET))(this);
	}
};
