#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNPGHDIMGDA;
class FOFBHJFDJGP;
namespace System { template <typename T1, typename T2> class Action_2; }

#define MELLGCADKED___C_OACCEBIFHME_OFFSET UNITYSDK_OFFSET(0x1B00D740)
#define MELLGCADKED___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B00D6F0)
#define MELLGCADKED___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00D730)

inline static constexpr unsigned int MELLGCADKED___c_TypeDefinitionIndex = 82714;

class MELLGCADKED___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MELLGCADKED___c_TypeDefinitionIndex)->GetStaticField(0x3EDB0);
	}
	static ::System::Action_2<::FOFBHJFDJGP*, ::FNPGHDIMGDA*>** StaticGet___9__19_0()
	{
		return (::System::Action_2<::FOFBHJFDJGP*, ::FNPGHDIMGDA*>**)Il2CppClass::FromTypeDefinitionIndex(MELLGCADKED___c_TypeDefinitionIndex)->GetStaticField(0x3EDB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MELLGCADKED___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELLGCADKED___C__CTOR_OFFSET))(this);
	}

	::System::Void OACCEBIFHME(::FOFBHJFDJGP* LBAGHAKCDOK, ::FNPGHDIMGDA* AGFHDBBAGAB)
	{
		return ((::System::Void(*)(::PVOID, ::FOFBHJFDJGP*, ::FNPGHDIMGDA*))((::PBYTE)hIl2Cpp + MELLGCADKED___C_OACCEBIFHME_OFFSET))(this, LBAGHAKCDOK, AGFHDBBAGAB);
	}
};
