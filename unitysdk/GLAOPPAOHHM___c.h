#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GLAOPPAOHHM___C_KALGNDPHOCN_OFFSET UNITYSDK_OFFSET(0x130169C0)
#define GLAOPPAOHHM___C_PHILBNBEIOI_OFFSET UNITYSDK_OFFSET(0x130169D0)
#define GLAOPPAOHHM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13016970)
#define GLAOPPAOHHM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x130169B0)

inline static constexpr unsigned int GLAOPPAOHHM___c_TypeDefinitionIndex = 65941;

class GLAOPPAOHHM___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__12_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GLAOPPAOHHM___c_TypeDefinitionIndex)->GetStaticField(0x3A960);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GLAOPPAOHHM___c_TypeDefinitionIndex)->GetStaticField(0x3A968);
	}
	static ::System::Action** StaticGet___9__12_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GLAOPPAOHHM___c_TypeDefinitionIndex)->GetStaticField(0x3A970);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLAOPPAOHHM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM___C__CTOR_OFFSET))(this);
	}

	::System::Void KALGNDPHOCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM___C_KALGNDPHOCN_OFFSET))(this);
	}

	::System::Void PHILBNBEIOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM___C_PHILBNBEIOI_OFFSET))(this);
	}
};
