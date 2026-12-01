#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HFBKBGFFGAG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define NHLHKDDLCPN___C_ANEDJNDADEB_OFFSET UNITYSDK_OFFSET(0x1F606150)
#define NHLHKDDLCPN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F606100)
#define NHLHKDDLCPN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F606140)

inline static constexpr unsigned int NHLHKDDLCPN___c_TypeDefinitionIndex = 98052;

class NHLHKDDLCPN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NHLHKDDLCPN___c_TypeDefinitionIndex)->GetStaticField(0x560A0);
	}
	static ::System::Func_2<::HFBKBGFFGAG*, ::System::Int32>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::HFBKBGFFGAG*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NHLHKDDLCPN___c_TypeDefinitionIndex)->GetStaticField(0x560A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHLHKDDLCPN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLHKDDLCPN___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ANEDJNDADEB(::HFBKBGFFGAG* FMFNCMCILOL)
	{
		return ((::System::Int32(*)(::PVOID, ::HFBKBGFFGAG*))((::PBYTE)hIl2Cpp + NHLHKDDLCPN___C_ANEDJNDADEB_OFFSET))(this, FMFNCMCILOL);
	}
};
