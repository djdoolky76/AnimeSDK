#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define MKEDKBMBINI___C_GNCOENNNONN_OFFSET UNITYSDK_OFFSET(0x13211A00)
#define MKEDKBMBINI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x132119B0)
#define MKEDKBMBINI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x132119F0)

inline static constexpr unsigned int MKEDKBMBINI___c_TypeDefinitionIndex = 54296;

class MKEDKBMBINI___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__100_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MKEDKBMBINI___c_TypeDefinitionIndex)->GetStaticField(0x50C00);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MKEDKBMBINI___c_TypeDefinitionIndex)->GetStaticField(0x50C08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKEDKBMBINI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEDKBMBINI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 GNCOENNNONN(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MKEDKBMBINI___C_GNCOENNNONN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
