#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HMFNJPJPGKM;
namespace System { template <typename T> class Comparison_1; }

#define MLFLMGPKGEE___C_DFPGCKFBDCB_OFFSET UNITYSDK_OFFSET(0x14981210)
#define MLFLMGPKGEE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x149811C0)
#define MLFLMGPKGEE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14981200)

inline static constexpr unsigned int MLFLMGPKGEE___c_TypeDefinitionIndex = 14899;

class MLFLMGPKGEE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MLFLMGPKGEE___c_TypeDefinitionIndex)->GetStaticField(0x7940);
	}
	static ::System::Comparison_1<::HMFNJPJPGKM*>** StaticGet___9__13_0()
	{
		return (::System::Comparison_1<::HMFNJPJPGKM*>**)Il2CppClass::FromTypeDefinitionIndex(MLFLMGPKGEE___c_TypeDefinitionIndex)->GetStaticField(0x7948);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLFLMGPKGEE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFLMGPKGEE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DFPGCKFBDCB(::HMFNJPJPGKM* PCFDCCAFEGO, ::HMFNJPJPGKM* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::HMFNJPJPGKM*, ::HMFNJPJPGKM*))((::PBYTE)hIl2Cpp + MLFLMGPKGEE___C_DFPGCKFBDCB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
