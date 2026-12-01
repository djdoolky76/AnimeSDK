#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define EIEEKKKIDBF_AMJCKDFADAG_MMJIGEBDFHH_OFFSET UNITYSDK_OFFSET(0x154C5A00)
#define EIEEKKKIDBF_AMJCKDFADAG_ONPALGKAKJM_OFFSET UNITYSDK_OFFSET(0x154C59E0)
#define EIEEKKKIDBF_AMJCKDFADAG__CTOR_OFFSET UNITYSDK_OFFSET(0x154C59D0)

inline static constexpr unsigned int EIEEKKKIDBF_AMJCKDFADAG_TypeDefinitionIndex = 86541;

class EIEEKKKIDBF_AMJCKDFADAG : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::System::Int32>* NEKJCIAJNJA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEEKKKIDBF_AMJCKDFADAG__CTOR_OFFSET))(this);
	}

	::System::Boolean ONPALGKAKJM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIEEKKKIDBF_AMJCKDFADAG_ONPALGKAKJM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean MMJIGEBDFHH(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIEEKKKIDBF_AMJCKDFADAG_MMJIGEBDFHH_OFFSET))(this, NPEBDKCKMOI);
	}
};
