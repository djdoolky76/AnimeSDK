#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

namespace System { class Action; }

#define MDBEEJMAGHM_IPBHAKFLFOJ_CCOODEMCJIM_OFFSET UNITYSDK_OFFSET(0x15649890)
#define MDBEEJMAGHM_IPBHAKFLFOJ_FJHHEMBPDNB_OFFSET UNITYSDK_OFFSET(0x15649880)
#define MDBEEJMAGHM_IPBHAKFLFOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15649870)

inline static constexpr unsigned int MDBEEJMAGHM_IPBHAKFLFOJ_TypeDefinitionIndex = 41508;

class MDBEEJMAGHM_IPBHAKFLFOJ : public ::System::Object
{
public:
	::System::Action* JGGLDJBCGCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_IPBHAKFLFOJ__CTOR_OFFSET))(this);
	}

	::System::Void FJHHEMBPDNB(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_IPBHAKFLFOJ_FJHHEMBPDNB_OFFSET))(this, OIHIBNMFEMG);
	}

	::System::Void CCOODEMCJIM(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_IPBHAKFLFOJ_CCOODEMCJIM_OFFSET))(this, OIHIBNMFEMG);
	}
};
