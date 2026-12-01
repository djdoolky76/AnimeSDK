#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KFCDBHPFDNJ;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IILBIMDGMMM___C_LHENANJLBNP_OFFSET UNITYSDK_OFFSET(0x169A6DD0)
#define IILBIMDGMMM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x169A6D80)
#define IILBIMDGMMM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x169A6DC0)

inline static constexpr unsigned int IILBIMDGMMM___c_TypeDefinitionIndex = 66695;

class IILBIMDGMMM___c : public ::System::Object
{
public:
	static ::System::Func_2<::KFCDBHPFDNJ*, ::System::UInt32>** StaticGet___9__10_0()
	{
		return (::System::Func_2<::KFCDBHPFDNJ*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(IILBIMDGMMM___c_TypeDefinitionIndex)->GetStaticField(0x48DB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IILBIMDGMMM___c_TypeDefinitionIndex)->GetStaticField(0x48DB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IILBIMDGMMM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBIMDGMMM___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 LHENANJLBNP(::KFCDBHPFDNJ* CLNKAKKJGIA)
	{
		return ((::System::UInt32(*)(::PVOID, ::KFCDBHPFDNJ*))((::PBYTE)hIl2Cpp + IILBIMDGMMM___C_LHENANJLBNP_OFFSET))(this, CLNKAKKJGIA);
	}
};
