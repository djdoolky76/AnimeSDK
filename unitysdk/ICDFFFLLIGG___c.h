#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
class MFGAHCEBGLE;
class MIBGMJEIHOM;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define ICDFFFLLIGG___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x16586770)
#define ICDFFFLLIGG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16586720)
#define ICDFFFLLIGG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16586760)

inline static constexpr unsigned int ICDFFFLLIGG___c_TypeDefinitionIndex = 75689;

class ICDFFFLLIGG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ICDFFFLLIGG___c_TypeDefinitionIndex)->GetStaticField(0x3E090);
	}
	static ::System::Action_3<::MIBGMJEIHOM*, ::MFGAHCEBGLE*, ::DKDEPLEBEDP*>** StaticGet___9__2_0()
	{
		return (::System::Action_3<::MIBGMJEIHOM*, ::MFGAHCEBGLE*, ::DKDEPLEBEDP*>**)Il2CppClass::FromTypeDefinitionIndex(ICDFFFLLIGG___c_TypeDefinitionIndex)->GetStaticField(0x3E098);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICDFFFLLIGG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDFFFLLIGG___C__CTOR_OFFSET))(this);
	}

	::System::Void KFMMDMOFKGK(::MIBGMJEIHOM* PBOHGPKHMAM, ::MFGAHCEBGLE* KFBPOGANABI, ::DKDEPLEBEDP* OKHGEOLGDEI)
	{
		return ((::System::Void(*)(::PVOID, ::MIBGMJEIHOM*, ::MFGAHCEBGLE*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + ICDFFFLLIGG___C_KFMMDMOFKGK_OFFSET))(this, PBOHGPKHMAM, KFBPOGANABI, OKHGEOLGDEI);
	}
};
