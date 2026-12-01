#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJDMMHJNDKI;
class JKKPCJJIEAM;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define DJBHCJGHPIP___C_HLJMEHCEILN_OFFSET UNITYSDK_OFFSET(0x17660C40)
#define DJBHCJGHPIP___C_KBJPIJGNLHI_OFFSET UNITYSDK_OFFSET(0x17660BF0)
#define DJBHCJGHPIP___C_LNJODKNEOLD_OFFSET UNITYSDK_OFFSET(0x17660C20)
#define DJBHCJGHPIP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17660BA0)
#define DJBHCJGHPIP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17660BE0)

inline static constexpr unsigned int DJBHCJGHPIP___c_TypeDefinitionIndex = 64638;

class DJBHCJGHPIP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DJBHCJGHPIP___c_TypeDefinitionIndex)->GetStaticField(0x40B70);
	}
	static ::System::Func_2<::JKKPCJJIEAM*, ::System::Boolean>** StaticGet___9__22_0()
	{
		return (::System::Func_2<::JKKPCJJIEAM*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DJBHCJGHPIP___c_TypeDefinitionIndex)->GetStaticField(0x40B78);
	}
	static ::System::Func_2<::FJDMMHJNDKI*, ::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>*>** StaticGet___9__13_0()
	{
		return (::System::Func_2<::FJDMMHJNDKI*, ::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>*>**)Il2CppClass::FromTypeDefinitionIndex(DJBHCJGHPIP___c_TypeDefinitionIndex)->GetStaticField(0x40B80);
	}
	static ::System::Func_2<::JKKPCJJIEAM*, ::System::Int32>** StaticGet___9__14_0()
	{
		return (::System::Func_2<::JKKPCJJIEAM*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DJBHCJGHPIP___c_TypeDefinitionIndex)->GetStaticField(0x40B88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJBHCJGHPIP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean KBJPIJGNLHI(::JKKPCJJIEAM* KMNMBHBFMAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + DJBHCJGHPIP___C_KBJPIJGNLHI_OFFSET))(this, KMNMBHBFMAD);
	}

	::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>* LNJODKNEOLD(::FJDMMHJNDKI* JCACBMCIHFB)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>*(*)(::PVOID, ::FJDMMHJNDKI*))((::PBYTE)hIl2Cpp + DJBHCJGHPIP___C_LNJODKNEOLD_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Int32 HLJMEHCEILN(::JKKPCJJIEAM* AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + DJBHCJGHPIP___C_HLJMEHCEILN_OFFSET))(this, AFIGEKDGGDN);
	}
};
