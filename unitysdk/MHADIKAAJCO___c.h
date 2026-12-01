#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJDMMHJNDKI;
class JKKPCJJIEAM;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MHADIKAAJCO___C_DEMEJPLMJKF_OFFSET UNITYSDK_OFFSET(0x14DDC4E0)
#define MHADIKAAJCO___C_KMODKAIEBKP_OFFSET UNITYSDK_OFFSET(0x14DDC500)
#define MHADIKAAJCO___C_NJJNCKKGKEH_OFFSET UNITYSDK_OFFSET(0x14DDC4B0)
#define MHADIKAAJCO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DDC460)
#define MHADIKAAJCO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDC4A0)

inline static constexpr unsigned int MHADIKAAJCO___c_TypeDefinitionIndex = 48783;

class MHADIKAAJCO___c : public ::System::Object
{
public:
	static ::System::Func_2<::JKKPCJJIEAM*, ::System::Int32>** StaticGet___9__41_0()
	{
		return (::System::Func_2<::JKKPCJJIEAM*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MHADIKAAJCO___c_TypeDefinitionIndex)->GetStaticField(0x445D0);
	}
	static ::System::Func_2<::JKKPCJJIEAM*, ::System::UInt32>** StaticGet___9__42_0()
	{
		return (::System::Func_2<::JKKPCJJIEAM*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MHADIKAAJCO___c_TypeDefinitionIndex)->GetStaticField(0x445D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MHADIKAAJCO___c_TypeDefinitionIndex)->GetStaticField(0x445E0);
	}
	static ::System::Func_2<::FJDMMHJNDKI*, ::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>*>** StaticGet___9__40_0()
	{
		return (::System::Func_2<::FJDMMHJNDKI*, ::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>*>**)Il2CppClass::FromTypeDefinitionIndex(MHADIKAAJCO___c_TypeDefinitionIndex)->GetStaticField(0x445E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHADIKAAJCO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHADIKAAJCO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NJJNCKKGKEH(::JKKPCJJIEAM* AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + MHADIKAAJCO___C_NJJNCKKGKEH_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>* DEMEJPLMJKF(::FJDMMHJNDKI* JCACBMCIHFB)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>*(*)(::PVOID, ::FJDMMHJNDKI*))((::PBYTE)hIl2Cpp + MHADIKAAJCO___C_DEMEJPLMJKF_OFFSET))(this, JCACBMCIHFB);
	}

	::System::UInt32 KMODKAIEBKP(::JKKPCJJIEAM* AFIGEKDGGDN)
	{
		return ((::System::UInt32(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + MHADIKAAJCO___C_KMODKAIEBKP_OFFSET))(this, AFIGEKDGGDN);
	}
};
