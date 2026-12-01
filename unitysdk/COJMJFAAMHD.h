#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDHMEIGEIOM.h"
#include "unitysdk/LNDMHMPEIBC.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define COJMJFAAMHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB51360)

inline static constexpr unsigned int COJMJFAAMHD_TypeDefinitionIndex = 98543;

class COJMJFAAMHD : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* IIMMLBONDHA; // 0x20
	::System::Collections::Generic::List_1<::FDHMEIGEIOM>* AILBJNAFPMI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COJMJFAAMHD__CTOR_OFFSET))(this);
	}
};
