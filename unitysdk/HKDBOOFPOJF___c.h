#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HKDBOOFPOJF___C_DHECHCCKJOG_OFFSET UNITYSDK_OFFSET(0x18C1F810)
#define HKDBOOFPOJF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C1F7C0)
#define HKDBOOFPOJF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18C1F800)

inline static constexpr unsigned int HKDBOOFPOJF___c_TypeDefinitionIndex = 54271;

class HKDBOOFPOJF___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__72_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HKDBOOFPOJF___c_TypeDefinitionIndex)->GetStaticField(0x33FD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HKDBOOFPOJF___c_TypeDefinitionIndex)->GetStaticField(0x33FD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKDBOOFPOJF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDBOOFPOJF___C__CTOR_OFFSET))(this);
	}

	::System::Void DHECHCCKJOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDBOOFPOJF___C_DHECHCCKJOG_OFFSET))(this);
	}
};
