#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define PCGHGDOLJHD___C_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x116E2350)
#define PCGHGDOLJHD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x116E2300)
#define PCGHGDOLJHD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116E2340)

inline static constexpr unsigned int PCGHGDOLJHD___c_TypeDefinitionIndex = 76249;

class PCGHGDOLJHD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCGHGDOLJHD___c_TypeDefinitionIndex)->GetStaticField(0x47CB0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__1_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PCGHGDOLJHD___c_TypeDefinitionIndex)->GetStaticField(0x47CB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCGHGDOLJHD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGHGDOLJHD___C__CTOR_OFFSET))(this);
	}

	::System::String* PNHCFOHDKDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGHGDOLJHD___C_PNHCFOHDKDE_OFFSET))(this);
	}
};
