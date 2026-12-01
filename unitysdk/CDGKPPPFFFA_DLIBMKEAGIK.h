#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
class FNNGPGNPAME;
class OFIKNGFFHBL;

#define CDGKPPPFFFA_DLIBMKEAGIK_IGLBNDMDLPC_OFFSET UNITYSDK_OFFSET(0x1836B1F0)
#define CDGKPPPFFFA_DLIBMKEAGIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1836B1E0)

inline static constexpr unsigned int CDGKPPPFFFA_DLIBMKEAGIK_TypeDefinitionIndex = 49010;

class CDGKPPPFFFA_DLIBMKEAGIK : public ::System::Object
{
public:
	::OFIKNGFFHBL* ADPPGGFDDMP; // 0x10
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_DLIBMKEAGIK__CTOR_OFFSET))(this);
	}

	::System::Void IGLBNDMDLPC(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_DLIBMKEAGIK_IGLBNDMDLPC_OFFSET))(this, DCFGPKLKLCF);
	}
};
