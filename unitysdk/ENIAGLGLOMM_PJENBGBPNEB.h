#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class ENIAGLGLOMM;
class KGGMHEAKABP;
namespace System { class Action; }

#define ENIAGLGLOMM_PJENBGBPNEB_LEOMCGGLPLE_OFFSET UNITYSDK_OFFSET(0x19B93940)
#define ENIAGLGLOMM_PJENBGBPNEB__CTOR_OFFSET UNITYSDK_OFFSET(0x19B93930)

inline static constexpr unsigned int ENIAGLGLOMM_PJENBGBPNEB_TypeDefinitionIndex = 74267;

class ENIAGLGLOMM_PJENBGBPNEB : public ::System::Object
{
public:
	::ENIAGLGLOMM* FNBOEMNMCMG; // 0x10
	::KGGMHEAKABP* HGHBGDOBONK; // 0x18
	::System::Action* GDNNCNNHOIB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_PJENBGBPNEB__CTOR_OFFSET))(this);
	}

	::System::Void LEOMCGGLPLE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_PJENBGBPNEB_LEOMCGGLPLE_OFFSET))(this, BCEPDKEODDN);
	}
};
