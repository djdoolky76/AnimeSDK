#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MFIDDLNDCMG;

#define MFIDDLNDCMG_CBKHIDIIEGM_NFFFFAONFNJ_OFFSET UNITYSDK_OFFSET(0x15D580B0)
#define MFIDDLNDCMG_CBKHIDIIEGM__CTOR_OFFSET UNITYSDK_OFFSET(0x15D580A0)

inline static constexpr unsigned int MFIDDLNDCMG_CBKHIDIIEGM_TypeDefinitionIndex = 79774;

class MFIDDLNDCMG_CBKHIDIIEGM : public ::System::Object
{
public:
	::MFIDDLNDCMG* FNBOEMNMCMG; // 0x10
	::System::Int32 HBEFMGCMMEH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDDLNDCMG_CBKHIDIIEGM__CTOR_OFFSET))(this);
	}

	::System::Boolean NFFFFAONFNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDDLNDCMG_CBKHIDIIEGM_NFFFFAONFNJ_OFFSET))(this);
	}
};
