#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Animation; }

#define EOOOGMDGDPJ_BJAELILODOD_MOIFPNIJDIK_OFFSET UNITYSDK_OFFSET(0x1570A1A0)
#define EOOOGMDGDPJ_BJAELILODOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1570A190)

inline static constexpr unsigned int EOOOGMDGDPJ_BJAELILODOD_TypeDefinitionIndex = 82854;

class EOOOGMDGDPJ_BJAELILODOD : public ::System::Object
{
public:
	::UnityEngine::Animation* ILMBBAJJKMH; // 0x10
	::System::String* NEMKIJAJPDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOOGMDGDPJ_BJAELILODOD__CTOR_OFFSET))(this);
	}

	::System::Void MOIFPNIJDIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOOGMDGDPJ_BJAELILODOD_MOIFPNIJDIK_OFFSET))(this);
	}
};
