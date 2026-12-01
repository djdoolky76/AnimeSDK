#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFACDLNDPCL;
namespace System { class Action; }

#define FFACDLNDPCL_JAAOIGMNKKE_MCKIPDBIFFJ_OFFSET UNITYSDK_OFFSET(0x157251F0)
#define FFACDLNDPCL_JAAOIGMNKKE__CTOR_OFFSET UNITYSDK_OFFSET(0x157251E0)

inline static constexpr unsigned int FFACDLNDPCL_JAAOIGMNKKE_TypeDefinitionIndex = 61858;

class FFACDLNDPCL_JAAOIGMNKKE : public ::System::Object
{
public:
	::FFACDLNDPCL* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFACDLNDPCL_JAAOIGMNKKE__CTOR_OFFSET))(this);
	}

	::System::Void MCKIPDBIFFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFACDLNDPCL_JAAOIGMNKKE_MCKIPDBIFFJ_OFFSET))(this);
	}
};
