#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIDBCADOMDK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JJBMGBEDBNK_BCKGAGBFACP_OFFSET UNITYSDK_OFFSET(0xFED13C0)
#define JJBMGBEDBNK_DPBBKMLNJJM_OFFSET UNITYSDK_OFFSET(0xFED1330)

inline static constexpr unsigned int JJBMGBEDBNK_TypeDefinitionIndex = 49564;

struct alignas(8) JJBMGBEDBNK
{
	::PIDBCADOMDK CEJGEGAPCAA; // 0x10
	::System::UInt32 FALENBBNKJE; // 0x14
	::System::UInt32 FFGNJOEKMNO; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* GLPLAPEDBGA; // 0x20
	::System::Boolean HEMLFEIFMFL; // 0x28

	/*
	static ::JJBMGBEDBNK DPBBKMLNJJM(::System::UInt32 MBKLLEJKKFN, ::System::UInt32 PPBFFOGFOEO, ::System::String* NBJDMAEADGG)
	{
		return ((::JJBMGBEDBNK(*)(::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + JJBMGBEDBNK_DPBBKMLNJJM_OFFSET))(MBKLLEJKKFN, PPBFFOGFOEO, NBJDMAEADGG);
	}
	*/

	/*
	static ::JJBMGBEDBNK BCKGAGBFACP(::System::UInt32 KJHDAHNBGHA, ::System::UInt32 PPBFFOGFOEO, ::System::String* NBJDMAEADGG, ::System::Boolean AIODGICMPLB)
	{
		return ((::JJBMGBEDBNK(*)(::System::UInt32, ::System::UInt32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JJBMGBEDBNK_BCKGAGBFACP_OFFSET))(KJHDAHNBGHA, PPBFFOGFOEO, NBJDMAEADGG, AIODGICMPLB);
	}
	*/
};
