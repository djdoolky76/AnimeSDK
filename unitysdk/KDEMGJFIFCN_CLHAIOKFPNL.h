#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDEMGJFIFCN;

#define KDEMGJFIFCN_CLHAIOKFPNL_COMPARE_OFFSET UNITYSDK_OFFSET(0x2071BBD0)
#define KDEMGJFIFCN_CLHAIOKFPNL__CTOR_OFFSET UNITYSDK_OFFSET(0x2071BC40)

inline static constexpr unsigned int KDEMGJFIFCN_CLHAIOKFPNL_TypeDefinitionIndex = 8157;

class KDEMGJFIFCN_CLHAIOKFPNL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEMGJFIFCN_CLHAIOKFPNL__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::KDEMGJFIFCN* CLNKAKKJGIA, ::KDEMGJFIFCN* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::KDEMGJFIFCN*, ::KDEMGJFIFCN*))((::PBYTE)hIl2Cpp + KDEMGJFIFCN_CLHAIOKFPNL_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
