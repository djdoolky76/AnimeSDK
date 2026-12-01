#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIMainPageShow; }
namespace System { template <typename T> class Func_1; }

#define ADIICGNMMHI___C_CJIDNIJOKNI_OFFSET UNITYSDK_OFFSET(0x14694350)
#define ADIICGNMMHI___C_PFEDNGIBDBJ_OFFSET UNITYSDK_OFFSET(0x14694360)
#define ADIICGNMMHI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14694300)
#define ADIICGNMMHI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14694340)

inline static constexpr unsigned int ADIICGNMMHI___c_TypeDefinitionIndex = 56173;

class ADIICGNMMHI___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigUIMainPageShow*>** StaticGet___9__4_1()
	{
		return (::System::Func_1<::MoleMole::ConfigUIMainPageShow*>**)Il2CppClass::FromTypeDefinitionIndex(ADIICGNMMHI___c_TypeDefinitionIndex)->GetStaticField(0x4A600);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ADIICGNMMHI___c_TypeDefinitionIndex)->GetStaticField(0x4A608);
	}
	static ::System::Func_1<::MoleMole::ConfigUIMainPageShow*>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::MoleMole::ConfigUIMainPageShow*>**)Il2CppClass::FromTypeDefinitionIndex(ADIICGNMMHI___c_TypeDefinitionIndex)->GetStaticField(0x4A610);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADIICGNMMHI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIICGNMMHI___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigUIMainPageShow* CJIDNIJOKNI()
	{
		return ((::MoleMole::ConfigUIMainPageShow*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIICGNMMHI___C_CJIDNIJOKNI_OFFSET))(this);
	}

	::MoleMole::ConfigUIMainPageShow* PFEDNGIBDBJ()
	{
		return ((::MoleMole::ConfigUIMainPageShow*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIICGNMMHI___C_PFEDNGIBDBJ_OFFSET))(this);
	}
};
