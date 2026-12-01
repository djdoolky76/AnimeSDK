#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NFOPNAAINML;
namespace System { template <typename T> class Action_1; }

#define GBNJIDPIHLJ___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x17DF8C10)
#define GBNJIDPIHLJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DF8BC0)
#define GBNJIDPIHLJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17DF8C00)

inline static constexpr unsigned int GBNJIDPIHLJ___c_TypeDefinitionIndex = 86365;

class GBNJIDPIHLJ___c : public ::System::Object
{
public:
	static ::System::Action_1<::NFOPNAAINML*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::NFOPNAAINML*>**)Il2CppClass::FromTypeDefinitionIndex(GBNJIDPIHLJ___c_TypeDefinitionIndex)->GetStaticField(0x4F2C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GBNJIDPIHLJ___c_TypeDefinitionIndex)->GetStaticField(0x4F2C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBNJIDPIHLJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBNJIDPIHLJ___C__CTOR_OFFSET))(this);
	}

	::System::Void KFMMDMOFKGK(::NFOPNAAINML* LEDLDOMPEFA)
	{
		return ((::System::Void(*)(::PVOID, ::NFOPNAAINML*))((::PBYTE)hIl2Cpp + GBNJIDPIHLJ___C_KFMMDMOFKGK_OFFSET))(this, LEDLDOMPEFA);
	}
};
