#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class NAEMPBOEKMN;
namespace System { class Action; }

#define NAEMPBOEKMN_IJIKFANDKAK_JDPNKFBLFHD_OFFSET UNITYSDK_OFFSET(0x137B41B0)
#define NAEMPBOEKMN_IJIKFANDKAK__CTOR_OFFSET UNITYSDK_OFFSET(0x137B41A0)

inline static constexpr unsigned int NAEMPBOEKMN_IJIKFANDKAK_TypeDefinitionIndex = 40803;

class NAEMPBOEKMN_IJIKFANDKAK : public ::System::Object
{
public:
	::NAEMPBOEKMN* FNBOEMNMCMG; // 0x10
	::System::Action* EEGJLNBJNBI; // 0x18
	::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_IJIKFANDKAK__CTOR_OFFSET))(this);
	}

	::System::Void JDPNKFBLFHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_IJIKFANDKAK_JDPNKFBLFHD_OFFSET))(this);
	}
};
