#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BJNNPKCBHJA;
class CAJPOMFEFDH;
namespace System { class Action; }

#define BJNNPKCBHJA_OAOKJFICFGH_CCEKDIMDHMH_OFFSET UNITYSDK_OFFSET(0x18460C40)
#define BJNNPKCBHJA_OAOKJFICFGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18460C30)

inline static constexpr unsigned int BJNNPKCBHJA_OAOKJFICFGH_TypeDefinitionIndex = 51718;

class BJNNPKCBHJA_OAOKJFICFGH : public ::System::Object
{
public:
	::BJNNPKCBHJA* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_OAOKJFICFGH__CTOR_OFFSET))(this);
	}

	::System::Void CCEKDIMDHMH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_OAOKJFICFGH_CCEKDIMDHMH_OFFSET))(this, CEJDBPLDPBK);
	}
};
