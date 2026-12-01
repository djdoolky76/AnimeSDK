#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGGIEIBDLFN.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define GJNDCBMNILM___C_ICLKLHFHANP_OFFSET UNITYSDK_OFFSET(0x15FC10B0)
#define GJNDCBMNILM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FC1060)
#define GJNDCBMNILM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15FC10A0)

inline static constexpr unsigned int GJNDCBMNILM___c_TypeDefinitionIndex = 40849;

class GJNDCBMNILM___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::BGGIEIBDLFN>** StaticGet___9__43_0()
	{
		return (::System::Comparison_1<::BGGIEIBDLFN>**)Il2CppClass::FromTypeDefinitionIndex(GJNDCBMNILM___c_TypeDefinitionIndex)->GetStaticField(0x339F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GJNDCBMNILM___c_TypeDefinitionIndex)->GetStaticField(0x339F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJNDCBMNILM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNDCBMNILM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ICLKLHFHANP(::BGGIEIBDLFN PCFDCCAFEGO, ::BGGIEIBDLFN MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::BGGIEIBDLFN, ::BGGIEIBDLFN))((::PBYTE)hIl2Cpp + GJNDCBMNILM___C_ICLKLHFHANP_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
