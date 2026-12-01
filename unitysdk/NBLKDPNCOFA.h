#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOAPJODGKAH;
namespace System { class Action; }

#define NBLKDPNCOFA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x137B8670)
#define NBLKDPNCOFA_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x137B83C0)
#define NBLKDPNCOFA__CTOR_OFFSET UNITYSDK_OFFSET(0x137B8660)

inline static constexpr unsigned int NBLKDPNCOFA_TypeDefinitionIndex = 66993;

class NBLKDPNCOFA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLKDPNCOFA__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NBLKDPNCOFA_KIFOGJJDFGG_OFFSET))(this, MFJDDAMMHLM);
	}

	static ::NBLKDPNCOFA* GNKOMIEMKDG(::BOAPJODGKAH* FMMJHAGJJMH)
	{
		return ((::NBLKDPNCOFA*(*)(::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + NBLKDPNCOFA_GNKOMIEMKDG_OFFSET))(FMMJHAGJJMH);
	}
};
