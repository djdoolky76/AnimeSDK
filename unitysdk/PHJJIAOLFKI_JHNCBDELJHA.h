#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KCIMPFIGLDM;

#define PHJJIAOLFKI_JHNCBDELJHA_AAELMDAOAKF_OFFSET UNITYSDK_OFFSET(0x1D0B67B0)
#define PHJJIAOLFKI_JHNCBDELJHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0B67A0)

inline static constexpr unsigned int PHJJIAOLFKI_JHNCBDELJHA_TypeDefinitionIndex = 64174;

class PHJJIAOLFKI_JHNCBDELJHA : public ::System::Object
{
public:
	::System::Int32 NENCHJKNNAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_JHNCBDELJHA__CTOR_OFFSET))(this);
	}

	::System::Boolean AAELMDAOAKF(::KCIMPFIGLDM* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::KCIMPFIGLDM*))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_JHNCBDELJHA_AAELMDAOAKF_OFFSET))(this, MGGDCJKMBEP);
	}
};
