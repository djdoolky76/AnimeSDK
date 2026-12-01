#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EFPGGGEOHPK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define CABHOHGAIAL___C_OMFDLJHECBL_OFFSET UNITYSDK_OFFSET(0x185FF1F0)
#define CABHOHGAIAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x185FF1A0)
#define CABHOHGAIAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x185FF1E0)

inline static constexpr unsigned int CABHOHGAIAL___c_TypeDefinitionIndex = 14220;

class CABHOHGAIAL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CABHOHGAIAL___c_TypeDefinitionIndex)->GetStaticField(0x7AE0);
	}
	static ::System::Func_2<::EFPGGGEOHPK*, ::System::Int32>** StaticGet___9__12_0()
	{
		return (::System::Func_2<::EFPGGGEOHPK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CABHOHGAIAL___c_TypeDefinitionIndex)->GetStaticField(0x7AE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CABHOHGAIAL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABHOHGAIAL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OMFDLJHECBL(::EFPGGGEOHPK* CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::EFPGGGEOHPK*))((::PBYTE)hIl2Cpp + CABHOHGAIAL___C_OMFDLJHECBL_OFFSET))(this, CLNKAKKJGIA);
	}
};
