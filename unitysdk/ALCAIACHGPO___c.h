#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPNBPKAJBGC;
class LDOHPOIHFBG;
class LNJJEGMNDDJ;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define ALCAIACHGPO___C_JCMGGLKILNA_OFFSET UNITYSDK_OFFSET(0x18D9C0E0)
#define ALCAIACHGPO___C_KCEADFCJIPB_OFFSET UNITYSDK_OFFSET(0x18D9BFE0)
#define ALCAIACHGPO___C_NLIIJAEHPAN_OFFSET UNITYSDK_OFFSET(0x18D9C110)
#define ALCAIACHGPO___C_PHGJAOMPIIK_OFFSET UNITYSDK_OFFSET(0x18D9C160)
#define ALCAIACHGPO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D9BF90)
#define ALCAIACHGPO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18D9BFD0)

inline static constexpr unsigned int ALCAIACHGPO___c_TypeDefinitionIndex = 47532;

class ALCAIACHGPO___c : public ::System::Object
{
public:
	static ::System::Func_2<::BPNBPKAJBGC*, ::LDOHPOIHFBG*>** StaticGet___9__5_1()
	{
		return (::System::Func_2<::BPNBPKAJBGC*, ::LDOHPOIHFBG*>**)Il2CppClass::FromTypeDefinitionIndex(ALCAIACHGPO___c_TypeDefinitionIndex)->GetStaticField(0x39570);
	}
	static ::System::Func_2<::LNJJEGMNDDJ*, ::System::Boolean>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::LNJJEGMNDDJ*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ALCAIACHGPO___c_TypeDefinitionIndex)->GetStaticField(0x39578);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ALCAIACHGPO___c_TypeDefinitionIndex)->GetStaticField(0x39580);
	}
	static ::System::Func_2<::LNJJEGMNDDJ*, ::System::Int32>** StaticGet___9__5_0()
	{
		return (::System::Func_2<::LNJJEGMNDDJ*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ALCAIACHGPO___c_TypeDefinitionIndex)->GetStaticField(0x39588);
	}
	static ::System::Predicate_1<::LDOHPOIHFBG*>** StaticGet___9__5_3()
	{
		return (::System::Predicate_1<::LDOHPOIHFBG*>**)Il2CppClass::FromTypeDefinitionIndex(ALCAIACHGPO___c_TypeDefinitionIndex)->GetStaticField(0x39590);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALCAIACHGPO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCAIACHGPO___C__CTOR_OFFSET))(this);
	}

	::LDOHPOIHFBG* KCEADFCJIPB(::BPNBPKAJBGC* CLNKAKKJGIA)
	{
		return ((::LDOHPOIHFBG*(*)(::PVOID, ::BPNBPKAJBGC*))((::PBYTE)hIl2Cpp + ALCAIACHGPO___C_KCEADFCJIPB_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean JCMGGLKILNA(::LDOHPOIHFBG* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LDOHPOIHFBG*))((::PBYTE)hIl2Cpp + ALCAIACHGPO___C_JCMGGLKILNA_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean NLIIJAEHPAN(::LNJJEGMNDDJ* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LNJJEGMNDDJ*))((::PBYTE)hIl2Cpp + ALCAIACHGPO___C_NLIIJAEHPAN_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 PHGJAOMPIIK(::LNJJEGMNDDJ* CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::LNJJEGMNDDJ*))((::PBYTE)hIl2Cpp + ALCAIACHGPO___C_PHGJAOMPIIK_OFFSET))(this, CLNKAKKJGIA);
	}
};
