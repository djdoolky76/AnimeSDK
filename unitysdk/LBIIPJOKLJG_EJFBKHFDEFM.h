#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LBIIPJOKLJG_EJFBKHFDEFM_EAKNAOJJGED_OFFSET UNITYSDK_OFFSET(0x183BAC10)
#define LBIIPJOKLJG_EJFBKHFDEFM__CTOR_OFFSET UNITYSDK_OFFSET(0x183B8990)

inline static constexpr unsigned int LBIIPJOKLJG_EJFBKHFDEFM_TypeDefinitionIndex = 48180;

class LBIIPJOKLJG_EJFBKHFDEFM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_EJFBKHFDEFM__CTOR_OFFSET))(this);
	}

	::System::Void EAKNAOJJGED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_EJFBKHFDEFM_EAKNAOJJGED_OFFSET))(this);
	}
};
