#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

#define FDEHGJGIPEI_DCFCGCEMMOI_EQUALS_OFFSET UNITYSDK_OFFSET(0x21367D90)
#define FDEHGJGIPEI_DCFCGCEMMOI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21367F60)
#define FDEHGJGIPEI_DCFCGCEMMOI__CTOR_OFFSET UNITYSDK_OFFSET(0x213680E0)

inline static constexpr unsigned int FDEHGJGIPEI_DCFCGCEMMOI_TypeDefinitionIndex = 18694;

class FDEHGJGIPEI_DCFCGCEMMOI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_DCFCGCEMMOI__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Nullable_1<::System::Double> CLNKAKKJGIA, ::System::Nullable_1<::System::Double> NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Nullable_1<::System::Double>, ::System::Nullable_1<::System::Double>))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_DCFCGCEMMOI_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::System::Nullable_1<::System::Double> CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Nullable_1<::System::Double>))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_DCFCGCEMMOI_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
