#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OFPIIKPJAEB___C_IOPIPNKMMLG_OFFSET UNITYSDK_OFFSET(0x1413F170)
#define OFPIIKPJAEB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1413F120)
#define OFPIIKPJAEB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1413F160)

inline static constexpr unsigned int OFPIIKPJAEB___c_TypeDefinitionIndex = 64019;

class OFPIIKPJAEB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OFPIIKPJAEB___c_TypeDefinitionIndex)->GetStaticField(0x47C10);
	}
	static ::System::Action** StaticGet___9__11_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OFPIIKPJAEB___c_TypeDefinitionIndex)->GetStaticField(0x47C18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFPIIKPJAEB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPIIKPJAEB___C__CTOR_OFFSET))(this);
	}

	::System::Void IOPIPNKMMLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPIIKPJAEB___C_IOPIPNKMMLG_OFFSET))(this);
	}
};
