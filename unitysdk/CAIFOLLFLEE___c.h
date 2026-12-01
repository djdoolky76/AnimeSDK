#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGPBLJKDAJN;
namespace System { template <typename T> class Func_1; }

#define CAIFOLLFLEE___C_BMOFMCFOGJG_OFFSET UNITYSDK_OFFSET(0x15AA60B0)
#define CAIFOLLFLEE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15AA6060)
#define CAIFOLLFLEE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA60A0)

inline static constexpr unsigned int CAIFOLLFLEE___c_TypeDefinitionIndex = 79957;

class CAIFOLLFLEE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CAIFOLLFLEE___c_TypeDefinitionIndex)->GetStaticField(0x40920);
	}
	static ::System::Func_1<::Il2CppArray<::BGPBLJKDAJN*>*>** StaticGet___9__26_0()
	{
		return (::System::Func_1<::Il2CppArray<::BGPBLJKDAJN*>*>**)Il2CppClass::FromTypeDefinitionIndex(CAIFOLLFLEE___c_TypeDefinitionIndex)->GetStaticField(0x40928);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAIFOLLFLEE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE___C__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::BGPBLJKDAJN*>* BMOFMCFOGJG()
	{
		return ((::Il2CppArray<::BGPBLJKDAJN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE___C_BMOFMCFOGJG_OFFSET))(this);
	}
};
