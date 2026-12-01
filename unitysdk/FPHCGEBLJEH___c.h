#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace System { template <typename T> class Comparison_1; }

#define FPHCGEBLJEH___C_OAIPIFGLHOC_OFFSET UNITYSDK_OFFSET(0x18EC37A0)
#define FPHCGEBLJEH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EC3750)
#define FPHCGEBLJEH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC3790)

inline static constexpr unsigned int FPHCGEBLJEH___c_TypeDefinitionIndex = 71403;

class FPHCGEBLJEH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FPHCGEBLJEH___c_TypeDefinitionIndex)->GetStaticField(0x48900);
	}
	static ::System::Comparison_1<::EHKAKHCIPKA*>** StaticGet___9__5_0()
	{
		return (::System::Comparison_1<::EHKAKHCIPKA*>**)Il2CppClass::FromTypeDefinitionIndex(FPHCGEBLJEH___c_TypeDefinitionIndex)->GetStaticField(0x48908);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPHCGEBLJEH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHCGEBLJEH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OAIPIFGLHOC(::EHKAKHCIPKA* PCFDCCAFEGO, ::EHKAKHCIPKA* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::EHKAKHCIPKA*, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + FPHCGEBLJEH___C_OAIPIFGLHOC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
