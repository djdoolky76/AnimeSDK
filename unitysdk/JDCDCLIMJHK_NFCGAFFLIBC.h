#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLNDJDMBDMI;
namespace System { class Action; }

#define JDCDCLIMJHK_NFCGAFFLIBC_MGLDMGBIIGN_OFFSET UNITYSDK_OFFSET(0x1A081310)
#define JDCDCLIMJHK_NFCGAFFLIBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A081300)

inline static constexpr unsigned int JDCDCLIMJHK_NFCGAFFLIBC_TypeDefinitionIndex = 70551;

class JDCDCLIMJHK_NFCGAFFLIBC : public ::System::Object
{
public:
	::System::Action* MLHEGLEAJPP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_NFCGAFFLIBC__CTOR_OFFSET))(this);
	}

	::System::Void MGLDMGBIIGN(::MLNDJDMBDMI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_NFCGAFFLIBC_MGLDMGBIIGN_OFFSET))(this, KGJJFADDCOI);
	}
};
