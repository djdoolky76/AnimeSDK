#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJJIOHBECLF;
class HEBOKMENDPF_MGOAIKAPEIF;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define HEBOKMENDPF___C_BMFNAJNGGDM_OFFSET UNITYSDK_OFFSET(0x16883660)
#define HEBOKMENDPF___C_MPHJFJJCDLF_OFFSET UNITYSDK_OFFSET(0x16883480)
#define HEBOKMENDPF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16883430)
#define HEBOKMENDPF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16883470)

inline static constexpr unsigned int HEBOKMENDPF___c_TypeDefinitionIndex = 65225;

class HEBOKMENDPF___c : public ::System::Object
{
public:
	static ::System::Func_2<::FJJIOHBECLF*, ::System::Object*>** StaticGet___9__19_1()
	{
		return (::System::Func_2<::FJJIOHBECLF*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HEBOKMENDPF___c_TypeDefinitionIndex)->GetStaticField(0x48B40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HEBOKMENDPF___c_TypeDefinitionIndex)->GetStaticField(0x48B48);
	}
	static ::System::Comparison_1<::FJJIOHBECLF*>** StaticGet___9__19_0()
	{
		return (::System::Comparison_1<::FJJIOHBECLF*>**)Il2CppClass::FromTypeDefinitionIndex(HEBOKMENDPF___c_TypeDefinitionIndex)->GetStaticField(0x48B50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEBOKMENDPF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEBOKMENDPF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MPHJFJJCDLF(::FJJIOHBECLF* MFEOJNNGIHC, ::FJJIOHBECLF* APPCCFKOPPD)
	{
		return ((::System::Int32(*)(::PVOID, ::FJJIOHBECLF*, ::FJJIOHBECLF*))((::PBYTE)hIl2Cpp + HEBOKMENDPF___C_MPHJFJJCDLF_OFFSET))(this, MFEOJNNGIHC, APPCCFKOPPD);
	}

	::HEBOKMENDPF_MGOAIKAPEIF* BMFNAJNGGDM(::FJJIOHBECLF* PCFDCCAFEGO)
	{
		return ((::HEBOKMENDPF_MGOAIKAPEIF*(*)(::PVOID, ::FJJIOHBECLF*))((::PBYTE)hIl2Cpp + HEBOKMENDPF___C_BMFNAJNGGDM_OFFSET))(this, PCFDCCAFEGO);
	}
};
