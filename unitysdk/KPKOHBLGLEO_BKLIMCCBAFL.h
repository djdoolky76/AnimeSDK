#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPAGFBKGJLA;
class KPKOHBLGLEO;
class LBJACCHNDAG;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define KPKOHBLGLEO_BKLIMCCBAFL_CIKCCCDOAIF_OFFSET UNITYSDK_OFFSET(0x15965590)
#define KPKOHBLGLEO_BKLIMCCBAFL__CTOR_OFFSET UNITYSDK_OFFSET(0x159621F0)

inline static constexpr unsigned int KPKOHBLGLEO_BKLIMCCBAFL_TypeDefinitionIndex = 62605;

class KPKOHBLGLEO_BKLIMCCBAFL : public ::System::Object
{
public:
	::System::Action_1<::LBJACCHNDAG*>* LACNGPIHBON; // 0x10
	::System::Action* MFNDADBNAJK; // 0x18
	::KPKOHBLGLEO* FNBOEMNMCMG; // 0x20
	::System::UInt32 EMKOONHDOIN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_BKLIMCCBAFL__CTOR_OFFSET))(this);
	}

	::System::Void CIKCCCDOAIF(::System::Boolean FNBDDGINFIM, ::KPAGFBKGJLA* JLNIJLFKBIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::KPAGFBKGJLA*))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_BKLIMCCBAFL_CIKCCCDOAIF_OFFSET))(this, FNBDDGINFIM, JLNIJLFKBIJ);
	}
};
