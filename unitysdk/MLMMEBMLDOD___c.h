#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JLPDILLGGLD;
namespace System { template <typename T> class Action_1; }

#define MLMMEBMLDOD___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x1082E900)
#define MLMMEBMLDOD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1082E8B0)
#define MLMMEBMLDOD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1082E8F0)

inline static constexpr unsigned int MLMMEBMLDOD___c_TypeDefinitionIndex = 46164;

class MLMMEBMLDOD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MLMMEBMLDOD___c_TypeDefinitionIndex)->GetStaticField(0x521B0);
	}
	static ::System::Action_1<::JLPDILLGGLD*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::JLPDILLGGLD*>**)Il2CppClass::FromTypeDefinitionIndex(MLMMEBMLDOD___c_TypeDefinitionIndex)->GetStaticField(0x521B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLMMEBMLDOD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLMMEBMLDOD___C__CTOR_OFFSET))(this);
	}

	::System::Void KFMMDMOFKGK(::JLPDILLGGLD* ACHDGHMNDKL)
	{
		return ((::System::Void(*)(::PVOID, ::JLPDILLGGLD*))((::PBYTE)hIl2Cpp + MLMMEBMLDOD___C_KFMMDMOFKGK_OFFSET))(this, ACHDGHMNDKL);
	}
};
