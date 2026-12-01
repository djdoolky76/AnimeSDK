#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define AIKJKHGMFJJ___C_CFJMCJDIHIP_OFFSET UNITYSDK_OFFSET(0x18D8D720)
#define AIKJKHGMFJJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D8D6D0)
#define AIKJKHGMFJJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18D8D710)

inline static constexpr unsigned int AIKJKHGMFJJ___c_TypeDefinitionIndex = 73749;

class AIKJKHGMFJJ___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::UInt32, ::System::Int32>** StaticGet___9__63_11()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AIKJKHGMFJJ___c_TypeDefinitionIndex)->GetStaticField(0x39510);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AIKJKHGMFJJ___c_TypeDefinitionIndex)->GetStaticField(0x39518);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIKJKHGMFJJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKJKHGMFJJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CFJMCJDIHIP(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AIKJKHGMFJJ___C_CFJMCJDIHIP_OFFSET))(this, NPEBDKCKMOI);
	}
};
