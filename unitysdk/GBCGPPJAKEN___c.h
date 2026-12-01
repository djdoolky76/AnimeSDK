#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define GBCGPPJAKEN___C_IPOHCOBCCPA_OFFSET UNITYSDK_OFFSET(0x16063C70)
#define GBCGPPJAKEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16063C20)
#define GBCGPPJAKEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16063C60)

inline static constexpr unsigned int GBCGPPJAKEN___c_TypeDefinitionIndex = 51941;

class GBCGPPJAKEN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GBCGPPJAKEN___c_TypeDefinitionIndex)->GetStaticField(0x51C40);
	}
	static ::System::Func_2<::System::Object*, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>>** StaticGet___9__6_0()
	{
		return (::System::Func_2<::System::Object*, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(GBCGPPJAKEN___c_TypeDefinitionIndex)->GetStaticField(0x51C48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBCGPPJAKEN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCGPPJAKEN___C__CTOR_OFFSET))(this);
	}

	::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32> IPOHCOBCCPA(::HLGFFAGCDLM_CDGGJECINPB NLIGAOIEMNM)
	{
		return ((::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + GBCGPPJAKEN___C_IPOHCOBCCPA_OFFSET))(this, NLIGAOIEMNM);
	}
};
