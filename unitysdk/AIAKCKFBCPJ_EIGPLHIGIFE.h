#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIAKCKFBCPJ;
class HJMJJMMDKAC;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIAKCKFBCPJ_EIGPLHIGIFE_CCNBLLDMEPE_OFFSET UNITYSDK_OFFSET(0x146B2DF0)
#define AIAKCKFBCPJ_EIGPLHIGIFE__CTOR_OFFSET UNITYSDK_OFFSET(0x146B2DE0)

inline static constexpr unsigned int AIAKCKFBCPJ_EIGPLHIGIFE_TypeDefinitionIndex = 62589;

class AIAKCKFBCPJ_EIGPLHIGIFE : public ::System::Object
{
public:
	::AIAKCKFBCPJ* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::HJMJJMMDKAC*>* PECEIGBEDLN; // 0x18
	::System::Collections::Generic::List_1<::HJMJJMMDKAC*>* KECKMLHOGJP; // 0x20
	::System::Action_1<::System::Int32>* FBOBPCBMJCP; // 0x28
	::System::UInt32 KBFHEKCBHPN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAKCKFBCPJ_EIGPLHIGIFE__CTOR_OFFSET))(this);
	}

	::System::Void CCNBLLDMEPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAKCKFBCPJ_EIGPLHIGIFE_CCNBLLDMEPE_OFFSET))(this);
	}
};
