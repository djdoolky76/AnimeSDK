#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJNPADFFIMH;
class IEFODBAFECA;

#define IEFODBAFECA_HDNIFMLPFIJ_ECNFCJPKNHK_OFFSET UNITYSDK_OFFSET(0x166BA6E0)
#define IEFODBAFECA_HDNIFMLPFIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x166BA6D0)

inline static constexpr unsigned int IEFODBAFECA_HDNIFMLPFIJ_TypeDefinitionIndex = 82863;

class IEFODBAFECA_HDNIFMLPFIJ : public ::System::Object
{
public:
	::IEFODBAFECA* FNBOEMNMCMG; // 0x10
	::System::Int32 MGAGAFKCDDP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFODBAFECA_HDNIFMLPFIJ__CTOR_OFFSET))(this);
	}

	::System::Void ECNFCJPKNHK(::EJNPADFFIMH* LPPFEFEGDME)
	{
		return ((::System::Void(*)(::PVOID, ::EJNPADFFIMH*))((::PBYTE)hIl2Cpp + IEFODBAFECA_HDNIFMLPFIJ_ECNFCJPKNHK_OFFSET))(this, LPPFEFEGDME);
	}
};
