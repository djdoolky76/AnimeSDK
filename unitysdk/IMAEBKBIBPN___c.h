#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNPGHDIMGDA;
namespace System { template <typename T> class Action_1; }

#define IMAEBKBIBPN___C_CNFONKIENIC_OFFSET UNITYSDK_OFFSET(0x166F8FD0)
#define IMAEBKBIBPN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x166F8F80)
#define IMAEBKBIBPN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x166F8FC0)

inline static constexpr unsigned int IMAEBKBIBPN___c_TypeDefinitionIndex = 62876;

class IMAEBKBIBPN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IMAEBKBIBPN___c_TypeDefinitionIndex)->GetStaticField(0x50930);
	}
	static ::System::Action_1<::FNPGHDIMGDA*>** StaticGet___9__6_0()
	{
		return (::System::Action_1<::FNPGHDIMGDA*>**)Il2CppClass::FromTypeDefinitionIndex(IMAEBKBIBPN___c_TypeDefinitionIndex)->GetStaticField(0x50938);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMAEBKBIBPN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAEBKBIBPN___C__CTOR_OFFSET))(this);
	}

	::System::Void CNFONKIENIC(::FNPGHDIMGDA* AGFHDBBAGAB)
	{
		return ((::System::Void(*)(::PVOID, ::FNPGHDIMGDA*))((::PBYTE)hIl2Cpp + IMAEBKBIBPN___C_CNFONKIENIC_OFFSET))(this, AGFHDBBAGAB);
	}
};
