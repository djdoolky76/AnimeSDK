#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace System { template <typename T> class Action_1; }

#define JDJFEKDFLPB___C_KDHJJNNBGPI_OFFSET UNITYSDK_OFFSET(0x160D3DB0)
#define JDJFEKDFLPB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x160D3D60)
#define JDJFEKDFLPB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x160D3DA0)

inline static constexpr unsigned int JDJFEKDFLPB___c_TypeDefinitionIndex = 55293;

class JDJFEKDFLPB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JDJFEKDFLPB___c_TypeDefinitionIndex)->GetStaticField(0x34520);
	}
	static ::System::Action_1<::EHKAKHCIPKA*>** StaticGet___9__34_0()
	{
		return (::System::Action_1<::EHKAKHCIPKA*>**)Il2CppClass::FromTypeDefinitionIndex(JDJFEKDFLPB___c_TypeDefinitionIndex)->GetStaticField(0x34528);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDJFEKDFLPB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJFEKDFLPB___C__CTOR_OFFSET))(this);
	}

	::System::Void KDHJJNNBGPI(::EHKAKHCIPKA* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + JDJFEKDFLPB___C_KDHJJNNBGPI_OFFSET))(this, OOFOCBNMLHG);
	}
};
