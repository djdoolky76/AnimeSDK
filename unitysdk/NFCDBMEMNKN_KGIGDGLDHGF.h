#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define NFCDBMEMNKN_KGIGDGLDHGF_OKCNGKFBAMA_OFFSET UNITYSDK_OFFSET(0xF077090)
#define NFCDBMEMNKN_KGIGDGLDHGF__CTOR_OFFSET UNITYSDK_OFFSET(0xF077080)

inline static constexpr unsigned int NFCDBMEMNKN_KGIGDGLDHGF_TypeDefinitionIndex = 94386;

class NFCDBMEMNKN_KGIGDGLDHGF : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::UInt32 POLKHMFHIAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_KGIGDGLDHGF__CTOR_OFFSET))(this);
	}

	::System::Void OKCNGKFBAMA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_KGIGDGLDHGF_OKCNGKFBAMA_OFFSET))(this, OOFOCBNMLHG);
	}
};
