#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_AEBDDGAAHND_MPNLHJLAKIH_OFFSET UNITYSDK_OFFSET(0x14005A30)
#define BGMLGNCIHOA_AEBDDGAAHND__CTOR_OFFSET UNITYSDK_OFFSET(0x14005A20)

inline static constexpr unsigned int BGMLGNCIHOA_AEBDDGAAHND_TypeDefinitionIndex = 79332;

class BGMLGNCIHOA_AEBDDGAAHND : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_AEBDDGAAHND__CTOR_OFFSET))(this);
	}

	::System::Void MPNLHJLAKIH(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_AEBDDGAAHND_MPNLHJLAKIH_OFFSET))(this, FNBDDGINFIM);
	}
};
