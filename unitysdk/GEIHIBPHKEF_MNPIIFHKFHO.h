#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GEIHIBPHKEF_MNPIIFHKFHO_GANNPKNGKOJ_OFFSET UNITYSDK_OFFSET(0x197A1680)
#define GEIHIBPHKEF_MNPIIFHKFHO_NIBIOAGBAHJ_OFFSET UNITYSDK_OFFSET(0x197A1690)
#define GEIHIBPHKEF_MNPIIFHKFHO__CTOR_OFFSET UNITYSDK_OFFSET(0x197A1670)

inline static constexpr unsigned int GEIHIBPHKEF_MNPIIFHKFHO_TypeDefinitionIndex = 62503;

class GEIHIBPHKEF_MNPIIFHKFHO : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_MNPIIFHKFHO__CTOR_OFFSET))(this);
	}

	::System::Void GANNPKNGKOJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_MNPIIFHKFHO_GANNPKNGKOJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NIBIOAGBAHJ(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_MNPIIFHKFHO_NIBIOAGBAHJ_OFFSET))(this, MKNHOOEHMHI);
	}
};
