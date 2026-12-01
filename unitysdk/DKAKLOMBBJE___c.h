#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;
namespace System { template <typename T> class Action_1; }

#define DKAKLOMBBJE___C_BCDIDPMHIBM_OFFSET UNITYSDK_OFFSET(0x1964C760)
#define DKAKLOMBBJE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1964C710)
#define DKAKLOMBBJE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1964C750)

inline static constexpr unsigned int DKAKLOMBBJE___c_TypeDefinitionIndex = 39296;

class DKAKLOMBBJE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DKAKLOMBBJE___c_TypeDefinitionIndex)->GetStaticField(0x437C0);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__6_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(DKAKLOMBBJE___c_TypeDefinitionIndex)->GetStaticField(0x437C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKAKLOMBBJE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKAKLOMBBJE___C__CTOR_OFFSET))(this);
	}

	::System::Void BCDIDPMHIBM(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + DKAKLOMBBJE___C_BCDIDPMHIBM_OFFSET))(this, HICIJLFGCNL);
	}
};
