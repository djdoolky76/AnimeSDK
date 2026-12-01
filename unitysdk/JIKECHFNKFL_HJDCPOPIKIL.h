#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class JCLOKDEPJPI;
class JIKECHFNKFL_GDEIDJHHLPC;
template <typename T> class GANPOKIFOBM_1;

#define JIKECHFNKFL_HJDCPOPIKIL_DLDMIKPFCGP_OFFSET UNITYSDK_OFFSET(0x1C920B50)
#define JIKECHFNKFL_HJDCPOPIKIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C920B40)

inline static constexpr unsigned int JIKECHFNKFL_HJDCPOPIKIL_TypeDefinitionIndex = 57446;

class JIKECHFNKFL_HJDCPOPIKIL : public ::System::Object
{
public:
	::JIKECHFNKFL_GDEIDJHHLPC* EDGMIDPABEC; // 0x10
	::GANPOKIFOBM_1<::JCLOKDEPJPI*>* PENGMCBPKMB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_HJDCPOPIKIL__CTOR_OFFSET))(this);
	}

	::System::Void DLDMIKPFCGP(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + JIKECHFNKFL_HJDCPOPIKIL_DLDMIKPFCGP_OFFSET))(this, JKPKOLGAMFD);
	}
};
