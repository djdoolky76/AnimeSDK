#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Converter_2; }

#define HKOPPOCDOHH___C_HGDMOHDFCAO_OFFSET UNITYSDK_OFFSET(0x11B83AE0)
#define HKOPPOCDOHH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B83A90)
#define HKOPPOCDOHH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11B83AD0)

inline static constexpr unsigned int HKOPPOCDOHH___c_TypeDefinitionIndex = 41264;

class HKOPPOCDOHH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HKOPPOCDOHH___c_TypeDefinitionIndex)->GetStaticField(0x33FE0);
	}
	static ::System::Converter_2<::System::Int32, ::System::UInt32>** StaticGet___9__7_0()
	{
		return (::System::Converter_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(HKOPPOCDOHH___c_TypeDefinitionIndex)->GetStaticField(0x33FE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKOPPOCDOHH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOPPOCDOHH___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 HGDMOHDFCAO(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKOPPOCDOHH___C_HGDMOHDFCAO_OFFSET))(this, CLNKAKKJGIA);
	}
};
