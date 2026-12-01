#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NCKGGBJIGNI___C_POFGPGPHCBI_OFFSET UNITYSDK_OFFSET(0x10D728C0)
#define NCKGGBJIGNI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D72870)
#define NCKGGBJIGNI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10D728B0)

inline static constexpr unsigned int NCKGGBJIGNI___c_TypeDefinitionIndex = 65557;

class NCKGGBJIGNI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NCKGGBJIGNI___c_TypeDefinitionIndex)->GetStaticField(0x3C620);
	}
	static ::System::Func_1<::System::Single>** StaticGet___9__17_0()
	{
		return (::System::Func_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(NCKGGBJIGNI___c_TypeDefinitionIndex)->GetStaticField(0x3C628);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCKGGBJIGNI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKGGBJIGNI___C__CTOR_OFFSET))(this);
	}

	::System::Single POFGPGPHCBI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKGGBJIGNI___C_POFGPGPHCBI_OFFSET))(this);
	}
};
