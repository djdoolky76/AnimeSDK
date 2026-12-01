#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DIIAAGCPFNK;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Predicate_1; }
template <typename T> class MKBIIMJHFPN_1;

#define OFNOAGBDAPC___C_CKHIAANNPGL_OFFSET UNITYSDK_OFFSET(0x12930C00)
#define OFNOAGBDAPC___C_GAINDCGKMCD_OFFSET UNITYSDK_OFFSET(0x12930BA0)
#define OFNOAGBDAPC___C_GKKPFBCFBMD_OFFSET UNITYSDK_OFFSET(0x12930B70)
#define OFNOAGBDAPC___C_HAABBICPOIP_OFFSET UNITYSDK_OFFSET(0x12930C20)
#define OFNOAGBDAPC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12930B20)
#define OFNOAGBDAPC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12930B60)

inline static constexpr unsigned int OFNOAGBDAPC___c_TypeDefinitionIndex = 72774;

class OFNOAGBDAPC___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::DIIAAGCPFNK*>** StaticGet___9__21_0()
	{
		return (::System::Predicate_1<::DIIAAGCPFNK*>**)Il2CppClass::FromTypeDefinitionIndex(OFNOAGBDAPC___c_TypeDefinitionIndex)->GetStaticField(0x53950);
	}
	static ::System::Action_1<::MKBIIMJHFPN_1<::System::Object*>*>** StaticGet___9__30_0()
	{
		return (::System::Action_1<::MKBIIMJHFPN_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(OFNOAGBDAPC___c_TypeDefinitionIndex)->GetStaticField(0x53958);
	}
	static ::System::Func_2<::DIIAAGCPFNK*, ::System::Int32>** StaticGet___9__21_2()
	{
		return (::System::Func_2<::DIIAAGCPFNK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OFNOAGBDAPC___c_TypeDefinitionIndex)->GetStaticField(0x53960);
	}
	static ::System::Func_2<::DIIAAGCPFNK*, ::System::Int32>** StaticGet___9__21_3()
	{
		return (::System::Func_2<::DIIAAGCPFNK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OFNOAGBDAPC___c_TypeDefinitionIndex)->GetStaticField(0x53968);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OFNOAGBDAPC___c_TypeDefinitionIndex)->GetStaticField(0x53970);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFNOAGBDAPC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNOAGBDAPC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean GKKPFBCFBMD(::DIIAAGCPFNK* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::DIIAAGCPFNK*))((::PBYTE)hIl2Cpp + OFNOAGBDAPC___C_GKKPFBCFBMD_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void GAINDCGKMCD(::MKBIIMJHFPN_1<::System::Object*>* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::MKBIIMJHFPN_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OFNOAGBDAPC___C_GAINDCGKMCD_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Int32 CKHIAANNPGL(::DIIAAGCPFNK* CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::DIIAAGCPFNK*))((::PBYTE)hIl2Cpp + OFNOAGBDAPC___C_CKHIAANNPGL_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 HAABBICPOIP(::DIIAAGCPFNK* CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::DIIAAGCPFNK*))((::PBYTE)hIl2Cpp + OFNOAGBDAPC___C_HAABBICPOIP_OFFSET))(this, CLNKAKKJGIA);
	}
};
