#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define EDEDHEIBILK___C_OIPCIGKINDB_OFFSET UNITYSDK_OFFSET(0x1AC6A800)
#define EDEDHEIBILK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC6A7B0)
#define EDEDHEIBILK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6A7F0)

inline static constexpr unsigned int EDEDHEIBILK___c_TypeDefinitionIndex = 88326;

class EDEDHEIBILK___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::UInt32, ::System::Int32>** StaticGet___9__95_0()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EDEDHEIBILK___c_TypeDefinitionIndex)->GetStaticField(0x332B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EDEDHEIBILK___c_TypeDefinitionIndex)->GetStaticField(0x332B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDEDHEIBILK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEDHEIBILK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OIPCIGKINDB(::System::UInt32 FNAFPLLBPPB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EDEDHEIBILK___C_OIPCIGKINDB_OFFSET))(this, FNAFPLLBPPB);
	}
};
