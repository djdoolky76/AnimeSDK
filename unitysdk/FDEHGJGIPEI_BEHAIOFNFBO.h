#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

#define FDEHGJGIPEI_BEHAIOFNFBO_EQUALS_OFFSET UNITYSDK_OFFSET(0x217963D0)
#define FDEHGJGIPEI_BEHAIOFNFBO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21796540)
#define FDEHGJGIPEI_BEHAIOFNFBO__CTOR_OFFSET UNITYSDK_OFFSET(0x21796690)

inline static constexpr unsigned int FDEHGJGIPEI_BEHAIOFNFBO_TypeDefinitionIndex = 18693;

class FDEHGJGIPEI_BEHAIOFNFBO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_BEHAIOFNFBO__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Nullable_1<::System::Single> CLNKAKKJGIA, ::System::Nullable_1<::System::Single> NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_BEHAIOFNFBO_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::System::Nullable_1<::System::Single> CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_BEHAIOFNFBO_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
