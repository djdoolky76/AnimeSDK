#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define BFLCHJBPHDE___C_KIBNMIPPOML_OFFSET UNITYSDK_OFFSET(0x13ABAB30)
#define BFLCHJBPHDE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13ABAAE0)
#define BFLCHJBPHDE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABAB20)

inline static constexpr unsigned int BFLCHJBPHDE___c_TypeDefinitionIndex = 89098;

class BFLCHJBPHDE___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::UInt64>** StaticGet___9__28_0()
	{
		return (::System::Comparison_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(BFLCHJBPHDE___c_TypeDefinitionIndex)->GetStaticField(0x3D480);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BFLCHJBPHDE___c_TypeDefinitionIndex)->GetStaticField(0x3D488);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFLCHJBPHDE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 KIBNMIPPOML(::System::UInt64 GOGJODBCPHH, ::System::UInt64 LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + BFLCHJBPHDE___C_KIBNMIPPOML_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
