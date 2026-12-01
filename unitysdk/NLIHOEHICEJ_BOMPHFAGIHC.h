#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class POBPOLDLFIE;
namespace System { class Action; }

#define NLIHOEHICEJ_BOMPHFAGIHC_CGNKLHIBBMF_OFFSET UNITYSDK_OFFSET(0xE546740)
#define NLIHOEHICEJ_BOMPHFAGIHC__CTOR_OFFSET UNITYSDK_OFFSET(0xE546730)

inline static constexpr unsigned int NLIHOEHICEJ_BOMPHFAGIHC_TypeDefinitionIndex = 39395;

class NLIHOEHICEJ_BOMPHFAGIHC : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BOMPHFAGIHC__CTOR_OFFSET))(this);
	}

	::System::Void CGNKLHIBBMF(::POBPOLDLFIE* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::POBPOLDLFIE*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BOMPHFAGIHC_CGNKLHIBBMF_OFFSET))(this, KGJJFADDCOI);
	}
};
