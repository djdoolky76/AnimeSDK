#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
template <typename T> class GANPOKIFOBM_1;

#define JIKECHFNKFL_COBIAGEBDLM_MBBGGPHACKL_OFFSET UNITYSDK_OFFSET(0x19EDDC00)
#define JIKECHFNKFL_COBIAGEBDLM__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDDBF0)

inline static constexpr unsigned int JIKECHFNKFL_COBIAGEBDLM_TypeDefinitionIndex = 57424;

class JIKECHFNKFL_COBIAGEBDLM : public ::System::Object
{
public:
	::EFDJPODAPIJ* DAGEMMBFPPH; // 0x10
	::FBHGBBPGIDE* OFIOJCGLFAC; // 0x18
	::GANPOKIFOBM_1<::System::Int32>* MHHECCPBKIE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_COBIAGEBDLM__CTOR_OFFSET))(this);
	}

	::System::Void MBBGGPHACKL(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + JIKECHFNKFL_COBIAGEBDLM_MBBGGPHACKL_OFFSET))(this, JKPKOLGAMFD);
	}
};
