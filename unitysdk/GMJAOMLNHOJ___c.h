#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GMJAOMLNHOJ___C_HPCJKAHPINJ_OFFSET UNITYSDK_OFFSET(0x1A3D4C70)
#define GMJAOMLNHOJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A3D4C20)
#define GMJAOMLNHOJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3D4C60)

inline static constexpr unsigned int GMJAOMLNHOJ___c_TypeDefinitionIndex = 86842;

class GMJAOMLNHOJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GMJAOMLNHOJ___c_TypeDefinitionIndex)->GetStaticField(0x51CB0);
	}
	static ::System::Action** StaticGet___9__76_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GMJAOMLNHOJ___c_TypeDefinitionIndex)->GetStaticField(0x51CB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMJAOMLNHOJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ___C__CTOR_OFFSET))(this);
	}

	::System::Void HPCJKAHPINJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ___C_HPCJKAHPINJ_OFFSET))(this);
	}
};
