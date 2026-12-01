#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define EHKAKHCIPKA___C_FLAOMKMGKGB_OFFSET UNITYSDK_OFFSET(0x1468A1F0)
#define EHKAKHCIPKA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1468A1A0)
#define EHKAKHCIPKA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1468A1E0)

inline static constexpr unsigned int EHKAKHCIPKA___c_TypeDefinitionIndex = 69813;

class EHKAKHCIPKA___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::UInt32>** StaticGet___9__5_0()
	{
		return (::System::Comparison_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EHKAKHCIPKA___c_TypeDefinitionIndex)->GetStaticField(0x3A380);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EHKAKHCIPKA___c_TypeDefinitionIndex)->GetStaticField(0x3A388);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHKAKHCIPKA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKAKHCIPKA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FLAOMKMGKGB(::System::UInt32 PCFDCCAFEGO, ::System::UInt32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EHKAKHCIPKA___C_FLAOMKMGKGB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
