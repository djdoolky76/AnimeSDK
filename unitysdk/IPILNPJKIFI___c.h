#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INBIFBBJNMN;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }

#define IPILNPJKIFI___C_CONGCDCJHEB_OFFSET UNITYSDK_OFFSET(0x163A3230)
#define IPILNPJKIFI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x163A31E0)
#define IPILNPJKIFI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x163A3220)

inline static constexpr unsigned int IPILNPJKIFI___c_TypeDefinitionIndex = 89106;

class IPILNPJKIFI___c : public ::System::Object
{
public:
	static ::System::Action_2<::NPMDJLIFFLE*, ::INBIFBBJNMN*>** StaticGet___9__47_0()
	{
		return (::System::Action_2<::NPMDJLIFFLE*, ::INBIFBBJNMN*>**)Il2CppClass::FromTypeDefinitionIndex(IPILNPJKIFI___c_TypeDefinitionIndex)->GetStaticField(0x3E250);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IPILNPJKIFI___c_TypeDefinitionIndex)->GetStaticField(0x3E258);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPILNPJKIFI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPILNPJKIFI___C__CTOR_OFFSET))(this);
	}

	::System::Void CONGCDCJHEB(::NPMDJLIFFLE* OFBIHBJCLGD, ::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + IPILNPJKIFI___C_CONGCDCJHEB_OFFSET))(this, OFBIHBJCLGD, GCEMHLDNCGE);
	}
};
