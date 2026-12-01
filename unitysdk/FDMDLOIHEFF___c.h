#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define FDMDLOIHEFF___C_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x1602A060)
#define FDMDLOIHEFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1602A010)
#define FDMDLOIHEFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1602A050)

inline static constexpr unsigned int FDMDLOIHEFF___c_TypeDefinitionIndex = 83342;

class FDMDLOIHEFF___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__1_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FDMDLOIHEFF___c_TypeDefinitionIndex)->GetStaticField(0x46480);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FDMDLOIHEFF___c_TypeDefinitionIndex)->GetStaticField(0x46488);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDMDLOIHEFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDLOIHEFF___C__CTOR_OFFSET))(this);
	}

	::System::String* PNHCFOHDKDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDLOIHEFF___C_PNHCFOHDKDE_OFFSET))(this);
	}
};
