#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EEOPKLPJFEO___C_GICPHNONHIG_OFFSET UNITYSDK_OFFSET(0x17165400)
#define EEOPKLPJFEO___C_NJHKAHLLIEN_OFFSET UNITYSDK_OFFSET(0x17165410)
#define EEOPKLPJFEO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x171653B0)
#define EEOPKLPJFEO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x171653F0)

inline static constexpr unsigned int EEOPKLPJFEO___c_TypeDefinitionIndex = 67628;

class EEOPKLPJFEO___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__4_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(EEOPKLPJFEO___c_TypeDefinitionIndex)->GetStaticField(0x4D830);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EEOPKLPJFEO___c_TypeDefinitionIndex)->GetStaticField(0x4D838);
	}
	static ::System::Func_2<::System::Int32, ::System::UInt32>** StaticGet___9__14_0()
	{
		return (::System::Func_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EEOPKLPJFEO___c_TypeDefinitionIndex)->GetStaticField(0x4D840);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEOPKLPJFEO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKLPJFEO___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 GICPHNONHIG(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEOPKLPJFEO___C_GICPHNONHIG_OFFSET))(this, FNAFPLLBPPB);
	}

	::System::Void NJHKAHLLIEN(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EEOPKLPJFEO___C_NJHKAHLLIEN_OFFSET))(this, FNBDDGINFIM);
	}
};
