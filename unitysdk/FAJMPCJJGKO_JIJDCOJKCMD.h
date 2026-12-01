#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FAJMPCJJGKO_EOENHNBDDJM;
class PPKPJJMLIHG;

#define FAJMPCJJGKO_JIJDCOJKCMD_FDMDKGJBEGB_OFFSET UNITYSDK_OFFSET(0x1BAFF5E0)
#define FAJMPCJJGKO_JIJDCOJKCMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAFF5D0)

inline static constexpr unsigned int FAJMPCJJGKO_JIJDCOJKCMD_TypeDefinitionIndex = 90129;

class FAJMPCJJGKO_JIJDCOJKCMD : public ::System::Object
{
public:
	::FAJMPCJJGKO_EOENHNBDDJM* JOKIHLJDNPP; // 0x10
	::GDFACCLFDIE FMPIJNJOIJE; // 0x18
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JIJDCOJKCMD__CTOR_OFFSET))(this);
	}

	::System::Void FDMDKGJBEGB(::PPKPJJMLIHG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::PPKPJJMLIHG*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JIJDCOJKCMD_FDMDKGJBEGB_OFFSET))(this, KGJJFADDCOI);
	}
};
