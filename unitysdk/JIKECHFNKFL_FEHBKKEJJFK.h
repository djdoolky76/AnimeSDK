#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class JIKECHFNKFL_GDEIDJHHLPC;
namespace System { class String; }
template <typename T> class GANPOKIFOBM_1;

#define JIKECHFNKFL_FEHBKKEJJFK_CKEBPODFDAC_OFFSET UNITYSDK_OFFSET(0x1791BF50)
#define JIKECHFNKFL_FEHBKKEJJFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1791BF40)

inline static constexpr unsigned int JIKECHFNKFL_FEHBKKEJJFK_TypeDefinitionIndex = 57457;

class JIKECHFNKFL_FEHBKKEJJFK : public ::System::Object
{
public:
	::JIKECHFNKFL_GDEIDJHHLPC* PCKOJPOKLJO; // 0x10
	::GANPOKIFOBM_1<::System::String*>* PKCOKLDDOLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_FEHBKKEJJFK__CTOR_OFFSET))(this);
	}

	::System::Void CKEBPODFDAC(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + JIKECHFNKFL_FEHBKKEJJFK_CKEBPODFDAC_OFFSET))(this, JKPKOLGAMFD);
	}
};
