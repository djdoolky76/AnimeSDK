#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEFODBAFECA;

#define IEFODBAFECA_IDPFHKFDLKJ_FKLIHGHKMBN_OFFSET UNITYSDK_OFFSET(0x11BAA850)
#define IEFODBAFECA_IDPFHKFDLKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11BAA840)

inline static constexpr unsigned int IEFODBAFECA_IDPFHKFDLKJ_TypeDefinitionIndex = 82864;

class IEFODBAFECA_IDPFHKFDLKJ : public ::System::Object
{
public:
	::IEFODBAFECA* FNBOEMNMCMG; // 0x10
	::System::Int32 MGAGAFKCDDP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFODBAFECA_IDPFHKFDLKJ__CTOR_OFFSET))(this);
	}

	::System::Void FKLIHGHKMBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFODBAFECA_IDPFHKFDLKJ_FKLIHGHKMBN_OFFSET))(this);
	}
};
