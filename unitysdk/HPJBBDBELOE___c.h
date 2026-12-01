#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIFGDNOEEGD;
class FNPGHDIMGDA;
class LEEHGPBJFCD;
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define HPJBBDBELOE___C_LLDILFDBPAB_OFFSET UNITYSDK_OFFSET(0x19CF4B20)
#define HPJBBDBELOE___C_MHGKIEIKELD_OFFSET UNITYSDK_OFFSET(0x19CF4B10)
#define HPJBBDBELOE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CF4AC0)
#define HPJBBDBELOE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF4B00)

inline static constexpr unsigned int HPJBBDBELOE___c_TypeDefinitionIndex = 57362;

class HPJBBDBELOE___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__2_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HPJBBDBELOE___c_TypeDefinitionIndex)->GetStaticField(0x34040);
	}
	static ::System::Action_3<::EIFGDNOEEGD*, ::LEEHGPBJFCD*, ::FNPGHDIMGDA*>** StaticGet___9__1_0()
	{
		return (::System::Action_3<::EIFGDNOEEGD*, ::LEEHGPBJFCD*, ::FNPGHDIMGDA*>**)Il2CppClass::FromTypeDefinitionIndex(HPJBBDBELOE___c_TypeDefinitionIndex)->GetStaticField(0x34048);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HPJBBDBELOE___c_TypeDefinitionIndex)->GetStaticField(0x34050);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPJBBDBELOE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJBBDBELOE___C__CTOR_OFFSET))(this);
	}

	::System::Void MHGKIEIKELD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJBBDBELOE___C_MHGKIEIKELD_OFFSET))(this);
	}

	::System::Void LLDILFDBPAB(::EIFGDNOEEGD* MDGNKOIMIDJ, ::LEEHGPBJFCD* FJPKKNPLODG, ::FNPGHDIMGDA* AGFHDBBAGAB)
	{
		return ((::System::Void(*)(::PVOID, ::EIFGDNOEEGD*, ::LEEHGPBJFCD*, ::FNPGHDIMGDA*))((::PBYTE)hIl2Cpp + HPJBBDBELOE___C_LLDILFDBPAB_OFFSET))(this, MDGNKOIMIDJ, FJPKKNPLODG, AGFHDBBAGAB);
	}
};
