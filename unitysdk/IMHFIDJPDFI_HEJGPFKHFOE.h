#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALGGLAEMEJI;
namespace System { template <typename T> class Predicate_1; }

#define IMHFIDJPDFI_HEJGPFKHFOE_JGFBKKIPCGB_OFFSET UNITYSDK_OFFSET(0x19C115F0)
#define IMHFIDJPDFI_HEJGPFKHFOE__CTOR_OFFSET UNITYSDK_OFFSET(0x19C115E0)

inline static constexpr unsigned int IMHFIDJPDFI_HEJGPFKHFOE_TypeDefinitionIndex = 59358;

class IMHFIDJPDFI_HEJGPFKHFOE : public ::System::Object
{
public:
	::System::Predicate_1<::ALGGLAEMEJI*>* DKNPACKFMGM; // 0x10
	::System::Int32 NICFJKOIEGK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_HEJGPFKHFOE__CTOR_OFFSET))(this);
	}

	::System::Boolean JGFBKKIPCGB(::ALGGLAEMEJI* MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::ALGGLAEMEJI*))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_HEJGPFKHFOE_JGFBKKIPCGB_OFFSET))(this, MLAAAOBNKMK);
	}
};
