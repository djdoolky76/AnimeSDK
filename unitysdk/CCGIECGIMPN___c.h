#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }

#define CCGIECGIMPN___C_FBKHHDNCAOH_OFFSET UNITYSDK_OFFSET(0x20F3A4A0)
#define CCGIECGIMPN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F3A450)
#define CCGIECGIMPN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20F3A490)

inline static constexpr unsigned int CCGIECGIMPN___c_TypeDefinitionIndex = 8581;

class CCGIECGIMPN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CCGIECGIMPN___c_TypeDefinitionIndex)->GetStaticField(0x6F10);
	}
	static ::System::Comparison_1<::System::String*>** StaticGet___9__17_0()
	{
		return (::System::Comparison_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CCGIECGIMPN___c_TypeDefinitionIndex)->GetStaticField(0x6F18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCGIECGIMPN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCGIECGIMPN___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FBKHHDNCAOH(::System::String* KMNMBHBFMAD, ::System::String* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CCGIECGIMPN___C_FBKHHDNCAOH_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
