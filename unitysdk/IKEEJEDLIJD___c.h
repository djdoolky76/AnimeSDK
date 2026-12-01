#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JJGJADPMBOD;
class LLCDNGJDBDO;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define IKEEJEDLIJD___C_DLNDPBEOGAI_OFFSET UNITYSDK_OFFSET(0x15612DE0)
#define IKEEJEDLIJD___C_EAGCDLAHDKB_OFFSET UNITYSDK_OFFSET(0x15612F70)
#define IKEEJEDLIJD___C_PBNJFMEHGKG_OFFSET UNITYSDK_OFFSET(0x15612EC0)
#define IKEEJEDLIJD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15612D90)
#define IKEEJEDLIJD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15612DD0)

inline static constexpr unsigned int IKEEJEDLIJD___c_TypeDefinitionIndex = 45294;

class IKEEJEDLIJD___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__25_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IKEEJEDLIJD___c_TypeDefinitionIndex)->GetStaticField(0x342A0);
	}
	static ::System::Func_2<::LLCDNGJDBDO*, ::System::Int32>** StaticGet___9__37_0()
	{
		return (::System::Func_2<::LLCDNGJDBDO*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IKEEJEDLIJD___c_TypeDefinitionIndex)->GetStaticField(0x342A8);
	}
	static ::System::Func_2<::LLCDNGJDBDO*, ::JJGJADPMBOD*>** StaticGet___9__19_0()
	{
		return (::System::Func_2<::LLCDNGJDBDO*, ::JJGJADPMBOD*>**)Il2CppClass::FromTypeDefinitionIndex(IKEEJEDLIJD___c_TypeDefinitionIndex)->GetStaticField(0x342B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IKEEJEDLIJD___c_TypeDefinitionIndex)->GetStaticField(0x342B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKEEJEDLIJD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEEJEDLIJD___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DLNDPBEOGAI(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IKEEJEDLIJD___C_DLNDPBEOGAI_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 PBNJFMEHGKG(::LLCDNGJDBDO* NLIGAOIEMNM)
	{
		return ((::System::Int32(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + IKEEJEDLIJD___C_PBNJFMEHGKG_OFFSET))(this, NLIGAOIEMNM);
	}

	::JJGJADPMBOD* EAGCDLAHDKB(::LLCDNGJDBDO* CLNKAKKJGIA)
	{
		return ((::JJGJADPMBOD*(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + IKEEJEDLIJD___C_EAGCDLAHDKB_OFFSET))(this, CLNKAKKJGIA);
	}
};
