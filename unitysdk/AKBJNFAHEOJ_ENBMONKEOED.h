#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AKBJNFAHEOJ_ENBMONKEOED_BCACPFKAGIH_OFFSET UNITYSDK_OFFSET(0x18D95000)
#define AKBJNFAHEOJ_ENBMONKEOED_FMDCJCEKFOL_OFFSET UNITYSDK_OFFSET(0x18D950E0)
#define AKBJNFAHEOJ_ENBMONKEOED__CTOR_OFFSET UNITYSDK_OFFSET(0x18D94FF0)

inline static constexpr unsigned int AKBJNFAHEOJ_ENBMONKEOED_TypeDefinitionIndex = 63222;

class AKBJNFAHEOJ_ENBMONKEOED : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_ENBMONKEOED__CTOR_OFFSET))(this);
	}

	::System::Void BCACPFKAGIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_ENBMONKEOED_BCACPFKAGIH_OFFSET))(this);
	}

	::System::Void FMDCJCEKFOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_ENBMONKEOED_FMDCJCEKFOL_OFFSET))(this);
	}
};
