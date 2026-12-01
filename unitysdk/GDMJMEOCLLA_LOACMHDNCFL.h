#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GDMJMEOCLLA;

#define GDMJMEOCLLA_LOACMHDNCFL_COMPARE_OFFSET UNITYSDK_OFFSET(0x175067A0)
#define GDMJMEOCLLA_LOACMHDNCFL__CTOR_OFFSET UNITYSDK_OFFSET(0x17506790)

inline static constexpr unsigned int GDMJMEOCLLA_LOACMHDNCFL_TypeDefinitionIndex = 16922;

class GDMJMEOCLLA_LOACMHDNCFL : public ::System::Object
{
public:
	::GDMJMEOCLLA* AAGHGHNLNFA; // 0x10

	::System::Void _ctor(::GDMJMEOCLLA* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::GDMJMEOCLLA*))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_LOACMHDNCFL__CTOR_OFFSET))(this, NBDKIGEDLNN);
	}

	::System::Int32 Compare(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_LOACMHDNCFL_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
