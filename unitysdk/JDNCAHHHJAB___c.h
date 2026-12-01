#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIMainPageBuddiesShow; }
namespace System { template <typename T> class Func_1; }

#define JDNCAHHHJAB___C_CJIDNIJOKNI_OFFSET UNITYSDK_OFFSET(0x163B3CE0)
#define JDNCAHHHJAB___C_PFEDNGIBDBJ_OFFSET UNITYSDK_OFFSET(0x163B3CD0)
#define JDNCAHHHJAB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x163B3C80)
#define JDNCAHHHJAB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x163B3CC0)

inline static constexpr unsigned int JDNCAHHHJAB___c_TypeDefinitionIndex = 70287;

class JDNCAHHHJAB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JDNCAHHHJAB___c_TypeDefinitionIndex)->GetStaticField(0x3E2A0);
	}
	static ::System::Func_1<::MoleMole::ConfigUIMainPageBuddiesShow*>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::MoleMole::ConfigUIMainPageBuddiesShow*>**)Il2CppClass::FromTypeDefinitionIndex(JDNCAHHHJAB___c_TypeDefinitionIndex)->GetStaticField(0x3E2A8);
	}
	static ::System::Func_1<::MoleMole::ConfigUIMainPageBuddiesShow*>** StaticGet___9__4_1()
	{
		return (::System::Func_1<::MoleMole::ConfigUIMainPageBuddiesShow*>**)Il2CppClass::FromTypeDefinitionIndex(JDNCAHHHJAB___c_TypeDefinitionIndex)->GetStaticField(0x3E2B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDNCAHHHJAB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCAHHHJAB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigUIMainPageBuddiesShow* PFEDNGIBDBJ()
	{
		return ((::MoleMole::ConfigUIMainPageBuddiesShow*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCAHHHJAB___C_PFEDNGIBDBJ_OFFSET))(this);
	}

	::MoleMole::ConfigUIMainPageBuddiesShow* CJIDNIJOKNI()
	{
		return ((::MoleMole::ConfigUIMainPageBuddiesShow*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCAHHHJAB___C_CJIDNIJOKNI_OFFSET))(this);
	}
};
