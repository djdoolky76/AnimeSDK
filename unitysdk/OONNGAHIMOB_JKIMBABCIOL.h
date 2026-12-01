#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KDMOBLCANOJ;
namespace System { template <typename T> class Action_1; }

#define OONNGAHIMOB_JKIMBABCIOL_BCOHOHFDDAC_OFFSET UNITYSDK_OFFSET(0x143FBAA0)
#define OONNGAHIMOB_JKIMBABCIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x143FBA90)

inline static constexpr unsigned int OONNGAHIMOB_JKIMBABCIOL_TypeDefinitionIndex = 41145;

class OONNGAHIMOB_JKIMBABCIOL : public ::System::Object
{
public:
	::System::Action_1<::KDMOBLCANOJ*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONNGAHIMOB_JKIMBABCIOL__CTOR_OFFSET))(this);
	}

	::System::Void BCOHOHFDDAC(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OONNGAHIMOB_JKIMBABCIOL_BCOHOHFDDAC_OFFSET))(this, FNBDDGINFIM);
	}
};
