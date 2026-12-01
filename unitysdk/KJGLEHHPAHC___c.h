#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/System/Object.h"

#define KJGLEHHPAHC___C_AKJDNAKKHCP_OFFSET UNITYSDK_OFFSET(0x1AAC5770)
#define KJGLEHHPAHC___C_GIMKPOKAGKH_OFFSET UNITYSDK_OFFSET(0x1AAC5760)
#define KJGLEHHPAHC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AAC5710)
#define KJGLEHHPAHC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAC5750)

inline static constexpr unsigned int KJGLEHHPAHC___c_TypeDefinitionIndex = 25963;

class KJGLEHHPAHC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KJGLEHHPAHC___c_TypeDefinitionIndex)->GetStaticField(0xE310);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJGLEHHPAHC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJGLEHHPAHC___C__CTOR_OFFSET))(this);
	}

	::ELMODFPNLEE GIMKPOKAGKH(::System::Int32 CLNKAKKJGIA)
	{
		return ((::ELMODFPNLEE(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJGLEHHPAHC___C_GIMKPOKAGKH_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 AKJDNAKKHCP(::ELMODFPNLEE CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::ELMODFPNLEE))((::PBYTE)hIl2Cpp + KJGLEHHPAHC___C_AKJDNAKKHCP_OFFSET))(this, CLNKAKKJGIA);
	}
};
