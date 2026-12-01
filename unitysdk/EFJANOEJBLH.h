#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKGPILAPMIP.h"

class MEPIAAKIHBO;
namespace System { class String; }

#define EFJANOEJBLH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x16D3AEF0)
#define EFJANOEJBLH_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x16D3AD50)
#define EFJANOEJBLH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16D3AE50)
#define EFJANOEJBLH__CTOR_OFFSET UNITYSDK_OFFSET(0x16D3ACD0)

inline static constexpr unsigned int EFJANOEJBLH_TypeDefinitionIndex = 72239;

class EFJANOEJBLH : public ::IKGPILAPMIP
{
public:
	::System::Void _ctor(::MEPIAAKIHBO*& EPKLNPCDKIO)
	{
		return ((::System::Void(*)(::PVOID, ::MEPIAAKIHBO*&))((::PBYTE)hIl2Cpp + EFJANOEJBLH__CTOR_OFFSET))(this, EPKLNPCDKIO);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJANOEJBLH_LGOECBNLPOP_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJANOEJBLH_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJANOEJBLH_BAFJFFOCDAC_OFFSET))(this);
	}
};
