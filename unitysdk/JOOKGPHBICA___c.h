#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CFEIOCMOAGK_AIKFHONFBAA.h"

namespace System { template <typename T> class Action_1; }

#define JOOKGPHBICA___C_BKEGNPGJLCC_OFFSET UNITYSDK_OFFSET(0x17F07490)
#define JOOKGPHBICA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F07440)
#define JOOKGPHBICA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17F07480)

inline static constexpr unsigned int JOOKGPHBICA___c_TypeDefinitionIndex = 73932;

class JOOKGPHBICA___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Object*>** StaticGet___9__1_0()
	{
		return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(JOOKGPHBICA___c_TypeDefinitionIndex)->GetStaticField(0x3E3C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JOOKGPHBICA___c_TypeDefinitionIndex)->GetStaticField(0x3E3C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOOKGPHBICA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOKGPHBICA___C__CTOR_OFFSET))(this);
	}

	::System::Void BKEGNPGJLCC(::CFEIOCMOAGK_AIKFHONFBAA AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::CFEIOCMOAGK_AIKFHONFBAA))((::PBYTE)hIl2Cpp + JOOKGPHBICA___C_BKEGNPGJLCC_OFFSET))(this, AHNPJOCMLEI);
	}
};
