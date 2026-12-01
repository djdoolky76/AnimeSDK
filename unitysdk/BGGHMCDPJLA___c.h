#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define BGGHMCDPJLA___C_KFMDHBPGCFE_OFFSET UNITYSDK_OFFSET(0x14005300)
#define BGGHMCDPJLA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x140052B0)
#define BGGHMCDPJLA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x140052F0)

inline static constexpr unsigned int BGGHMCDPJLA___c_TypeDefinitionIndex = 76547;

class BGGHMCDPJLA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BGGHMCDPJLA___c_TypeDefinitionIndex)->GetStaticField(0x43330);
	}
	static ::System::Func_2<::System::Int32, ::System::UInt32>** StaticGet___9__11_0()
	{
		return (::System::Func_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BGGHMCDPJLA___c_TypeDefinitionIndex)->GetStaticField(0x43338);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGGHMCDPJLA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGHMCDPJLA___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 KFMDHBPGCFE(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGGHMCDPJLA___C_KFMDHBPGCFE_OFFSET))(this, FNAFPLLBPPB);
	}
};
