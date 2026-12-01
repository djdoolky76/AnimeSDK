#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define KOFGJAAJFME___C_NJAFPIBFKEG_OFFSET UNITYSDK_OFFSET(0x135D7980)
#define KOFGJAAJFME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x135D7930)
#define KOFGJAAJFME___C__CTOR_OFFSET UNITYSDK_OFFSET(0x135D7970)

inline static constexpr unsigned int KOFGJAAJFME___c_TypeDefinitionIndex = 92039;

class KOFGJAAJFME___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__8_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KOFGJAAJFME___c_TypeDefinitionIndex)->GetStaticField(0x41680);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KOFGJAAJFME___c_TypeDefinitionIndex)->GetStaticField(0x41688);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOFGJAAJFME___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFGJAAJFME___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NJAFPIBFKEG(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KOFGJAAJFME___C_NJAFPIBFKEG_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
