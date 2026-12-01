#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOKLONFKPAL.h"
#include "unitysdk/System/Object.h"

class HLFEPMGOHPD;
namespace MoleMole { class MonoGamepadBaseList; }

#define IMNBIAPEPBF__CTOR_OFFSET UNITYSDK_OFFSET(0x169BD200)

inline static constexpr unsigned int IMNBIAPEPBF_TypeDefinitionIndex = 95244;

class IMNBIAPEPBF : public ::System::Object
{
public:
	::MoleMole::MonoGamepadBaseList* KDGLIEKCDJB; // 0x10
	::HLFEPMGOHPD* PBMONBFKFNP; // 0x18
	::BOKLONFKPAL DMIGAEFIJNA; // 0x20

	::System::Void _ctor(::BOKLONFKPAL DMIGAEFIJNA, ::MoleMole::MonoGamepadBaseList* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::BOKLONFKPAL, ::MoleMole::MonoGamepadBaseList*))((::PBYTE)hIl2Cpp + IMNBIAPEPBF__CTOR_OFFSET))(this, DMIGAEFIJNA, KDGLIEKCDJB);
	}
};
