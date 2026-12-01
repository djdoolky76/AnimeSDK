#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HPPIMIHHGCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F5FB6A0)

inline static constexpr unsigned int HPPIMIHHGCJ_TypeDefinitionIndex = 97612;

class HPPIMIHHGCJ : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* BOCAFNFHCLE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPPIMIHHGCJ__CTOR_OFFSET))(this);
	}
};
