#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define PGDPHINADMC___C_BGNJGOOJIGA_OFFSET UNITYSDK_OFFSET(0x116F6B50)
#define PGDPHINADMC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x116F6B00)
#define PGDPHINADMC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116F6B40)

inline static constexpr unsigned int PGDPHINADMC___c_TypeDefinitionIndex = 76359;

class PGDPHINADMC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PGDPHINADMC___c_TypeDefinitionIndex)->GetStaticField(0x4C620);
	}
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__22_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PGDPHINADMC___c_TypeDefinitionIndex)->GetStaticField(0x4C628);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGDPHINADMC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDPHINADMC___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BGNJGOOJIGA(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PGDPHINADMC___C_BGNJGOOJIGA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
