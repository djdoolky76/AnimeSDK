#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAJMPCJJGKO_LBEOINNBMEC_BDBHMCNCACH_OFFSET UNITYSDK_OFFSET(0x154E1040)
#define FAJMPCJJGKO_LBEOINNBMEC__CTOR_OFFSET UNITYSDK_OFFSET(0x154E1030)

inline static constexpr unsigned int FAJMPCJJGKO_LBEOINNBMEC_TypeDefinitionIndex = 90127;

class FAJMPCJJGKO_LBEOINNBMEC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NCMEBHECADL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_LBEOINNBMEC__CTOR_OFFSET))(this);
	}

	::System::Boolean BDBHMCNCACH(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_LBEOINNBMEC_BDBHMCNCACH_OFFSET))(this, CLNKAKKJGIA);
	}
};
