#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HFFKGLIBPBD;
namespace System { template <typename T> class Action_1; }

#define FBHFNEMLDAJ_PMKBPKGLEED_LOPGHNLAEDK_OFFSET UNITYSDK_OFFSET(0x154E2950)
#define FBHFNEMLDAJ_PMKBPKGLEED__CTOR_OFFSET UNITYSDK_OFFSET(0x154E2940)

inline static constexpr unsigned int FBHFNEMLDAJ_PMKBPKGLEED_TypeDefinitionIndex = 94065;

class FBHFNEMLDAJ_PMKBPKGLEED : public ::System::Object
{
public:
	::System::Action_1<::HFFKGLIBPBD*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PMKBPKGLEED__CTOR_OFFSET))(this);
	}

	::System::Void LOPGHNLAEDK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PMKBPKGLEED_LOPGHNLAEDK_OFFSET))(this, BCEPDKEODDN);
	}
};
