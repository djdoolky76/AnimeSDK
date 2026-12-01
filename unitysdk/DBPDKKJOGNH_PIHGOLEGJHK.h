#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBPDKKJOGNH;

#define DBPDKKJOGNH_PIHGOLEGJHK_KDCDDEKDNMM_OFFSET UNITYSDK_OFFSET(0x1042A280)
#define DBPDKKJOGNH_PIHGOLEGJHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1042A270)

inline static constexpr unsigned int DBPDKKJOGNH_PIHGOLEGJHK_TypeDefinitionIndex = 60986;

class DBPDKKJOGNH_PIHGOLEGJHK : public ::System::Object
{
public:
	::DBPDKKJOGNH* FNBOEMNMCMG; // 0x10
	::System::Boolean FMNBFDKPHPI; // 0x18
	::System::Boolean DDAJFDOMFHI; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_PIHGOLEGJHK__CTOR_OFFSET))(this);
	}

	::System::Void KDCDDEKDNMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_PIHGOLEGJHK_KDCDDEKDNMM_OFFSET))(this);
	}
};
