#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class CDGKPPPFFFA;
class OFIKNGFFHBL;

#define CDGKPPPFFFA_EJBCKLPBKHG_DAOKFMLGKAH_OFFSET UNITYSDK_OFFSET(0x18488ED0)
#define CDGKPPPFFFA_EJBCKLPBKHG__CTOR_OFFSET UNITYSDK_OFFSET(0x18488EC0)

inline static constexpr unsigned int CDGKPPPFFFA_EJBCKLPBKHG_TypeDefinitionIndex = 49035;

class CDGKPPPFFFA_EJBCKLPBKHG : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::OFIKNGFFHBL* GPMPDIGCOMM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_EJBCKLPBKHG__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> DAOKFMLGKAH(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_EJBCKLPBKHG_DAOKFMLGKAH_OFFSET))(this, LIAKPCCGNHN);
	}
};
