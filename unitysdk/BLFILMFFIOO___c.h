#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKNELAOHIBF;
namespace System { template <typename T> class Action_1; }

#define BLFILMFFIOO___C_CMJMNOFONND_OFFSET UNITYSDK_OFFSET(0x1B569D30)
#define BLFILMFFIOO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B569CE0)
#define BLFILMFFIOO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B569D20)

inline static constexpr unsigned int BLFILMFFIOO___c_TypeDefinitionIndex = 40047;

class BLFILMFFIOO___c : public ::System::Object
{
public:
	static ::System::Action_1<::OKNELAOHIBF*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::OKNELAOHIBF*>**)Il2CppClass::FromTypeDefinitionIndex(BLFILMFFIOO___c_TypeDefinitionIndex)->GetStaticField(0x482D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BLFILMFFIOO___c_TypeDefinitionIndex)->GetStaticField(0x482D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLFILMFFIOO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFILMFFIOO___C__CTOR_OFFSET))(this);
	}

	::System::Void CMJMNOFONND(::OKNELAOHIBF* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::OKNELAOHIBF*))((::PBYTE)hIl2Cpp + BLFILMFFIOO___C_CMJMNOFONND_OFFSET))(this, HJONGEBNAHE);
	}
};
