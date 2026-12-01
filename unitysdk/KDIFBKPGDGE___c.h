#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKCMGKOMLGB.h"
#include "unitysdk/System/Object.h"

#define KDIFBKPGDGE___C_FMMCJDJLEDM_OFFSET UNITYSDK_OFFSET(0x1A36B080)
#define KDIFBKPGDGE___C_GLGOFGNJBKG_OFFSET UNITYSDK_OFFSET(0x1A36B070)
#define KDIFBKPGDGE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A36B020)
#define KDIFBKPGDGE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A36B060)

inline static constexpr unsigned int KDIFBKPGDGE___c_TypeDefinitionIndex = 25038;

class KDIFBKPGDGE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KDIFBKPGDGE___c_TypeDefinitionIndex)->GetStaticField(0x11890);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDIFBKPGDGE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIFBKPGDGE___C__CTOR_OFFSET))(this);
	}

	::GKCMGKOMLGB GLGOFGNJBKG(::System::Int32 CLNKAKKJGIA)
	{
		return ((::GKCMGKOMLGB(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDIFBKPGDGE___C_GLGOFGNJBKG_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 FMMCJDJLEDM(::GKCMGKOMLGB CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::GKCMGKOMLGB))((::PBYTE)hIl2Cpp + KDIFBKPGDGE___C_FMMCJDJLEDM_OFFSET))(this, CLNKAKKJGIA);
	}
};
