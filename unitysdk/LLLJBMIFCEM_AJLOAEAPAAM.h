#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LLLJBMIFCEM_GHDKGNLAHBH.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define LLLJBMIFCEM_AJLOAEAPAAM_COMPARE_OFFSET UNITYSDK_OFFSET(0x16561460)
#define LLLJBMIFCEM_AJLOAEAPAAM__CTOR_OFFSET UNITYSDK_OFFSET(0x16561450)

inline static constexpr unsigned int LLLJBMIFCEM_AJLOAEAPAAM_TypeDefinitionIndex = 71398;

class LLLJBMIFCEM_AJLOAEAPAAM : public ::System::Object
{
public:
	::System::Func_2<::System::UInt32, ::System::Boolean>* FGHJABLDKDI; // 0x10

	::System::Void _ctor(::System::Func_2<::System::UInt32, ::System::Boolean>* HBDAOHLBOCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + LLLJBMIFCEM_AJLOAEAPAAM__CTOR_OFFSET))(this, HBDAOHLBOCA);
	}

	::System::Int32 Compare(::LLLJBMIFCEM_GHDKGNLAHBH CLNKAKKJGIA, ::LLLJBMIFCEM_GHDKGNLAHBH NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::LLLJBMIFCEM_GHDKGNLAHBH, ::LLLJBMIFCEM_GHDKGNLAHBH))((::PBYTE)hIl2Cpp + LLLJBMIFCEM_AJLOAEAPAAM_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
