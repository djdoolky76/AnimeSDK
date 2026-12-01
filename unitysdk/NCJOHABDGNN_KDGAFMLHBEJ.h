#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCJOHABDGNN;
namespace System { class Action; }

#define NCJOHABDGNN_KDGAFMLHBEJ_DAIAEFPFMBN_OFFSET UNITYSDK_OFFSET(0x12E15B30)
#define NCJOHABDGNN_KDGAFMLHBEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12E15B20)

inline static constexpr unsigned int NCJOHABDGNN_KDGAFMLHBEJ_TypeDefinitionIndex = 45818;

class NCJOHABDGNN_KDGAFMLHBEJ : public ::System::Object
{
public:
	::NCJOHABDGNN* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Boolean MBOFCPLFKCC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJOHABDGNN_KDGAFMLHBEJ__CTOR_OFFSET))(this);
	}

	::System::Void DAIAEFPFMBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJOHABDGNN_KDGAFMLHBEJ_DAIAEFPFMBN_OFFSET))(this);
	}
};
