#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MFGAHCEBGLE;
class MIDGBHFINLI;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define JLLJLEKPALI___C_HIGOBABNLPC_OFFSET UNITYSDK_OFFSET(0x18290500)
#define JLLJLEKPALI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x182904B0)
#define JLLJLEKPALI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x182904F0)

inline static constexpr unsigned int JLLJLEKPALI___c_TypeDefinitionIndex = 65828;

class JLLJLEKPALI___c : public ::System::Object
{
public:
	static ::System::Action_3<::MIDGBHFINLI*, ::NPMDJLIFFLE*, ::MFGAHCEBGLE*>** StaticGet___9__2_0()
	{
		return (::System::Action_3<::MIDGBHFINLI*, ::NPMDJLIFFLE*, ::MFGAHCEBGLE*>**)Il2CppClass::FromTypeDefinitionIndex(JLLJLEKPALI___c_TypeDefinitionIndex)->GetStaticField(0x3AFE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JLLJLEKPALI___c_TypeDefinitionIndex)->GetStaticField(0x3AFE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLLJLEKPALI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLJLEKPALI___C__CTOR_OFFSET))(this);
	}

	::System::Void HIGOBABNLPC(::MIDGBHFINLI* FFNKCJNGANB, ::NPMDJLIFFLE* OFBIHBJCLGD, ::MFGAHCEBGLE* KDAMAOAMDHC)
	{
		return ((::System::Void(*)(::PVOID, ::MIDGBHFINLI*, ::NPMDJLIFFLE*, ::MFGAHCEBGLE*))((::PBYTE)hIl2Cpp + JLLJLEKPALI___C_HIGOBABNLPC_OFFSET))(this, FFNKCJNGANB, OFBIHBJCLGD, KDAMAOAMDHC);
	}
};
