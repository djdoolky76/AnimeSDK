#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLCLFCDLKIL;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MJMPCGJEBDC___C_HCDBNFGGLKL_OFFSET UNITYSDK_OFFSET(0x1567D820)
#define MJMPCGJEBDC___C_MAPOBLICNID_OFFSET UNITYSDK_OFFSET(0x1567D800)
#define MJMPCGJEBDC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1567D7B0)
#define MJMPCGJEBDC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1567D7F0)

inline static constexpr unsigned int MJMPCGJEBDC___c_TypeDefinitionIndex = 51904;

class MJMPCGJEBDC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MJMPCGJEBDC___c_TypeDefinitionIndex)->GetStaticField(0x4F6B0);
	}
	static ::System::Func_2<::System::UInt32, ::System::Int32>** StaticGet___9__38_0()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MJMPCGJEBDC___c_TypeDefinitionIndex)->GetStaticField(0x4F6B8);
	}
	static ::System::Func_2<::FLCLFCDLKIL*, ::System::UInt32>** StaticGet___9__37_0()
	{
		return (::System::Func_2<::FLCLFCDLKIL*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MJMPCGJEBDC___c_TypeDefinitionIndex)->GetStaticField(0x4F6C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJMPCGJEBDC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 MAPOBLICNID(::FLCLFCDLKIL* PCFDCCAFEGO)
	{
		return ((::System::UInt32(*)(::PVOID, ::FLCLFCDLKIL*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC___C_MAPOBLICNID_OFFSET))(this, PCFDCCAFEGO);
	}

	::System::Int32 HCDBNFGGLKL(::System::UInt32 FNAFPLLBPPB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MJMPCGJEBDC___C_HCDBNFGGLKL_OFFSET))(this, FNAFPLLBPPB);
	}
};
