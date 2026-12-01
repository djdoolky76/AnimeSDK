#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define LAOMBIOIFLB___C_NHCNEPMHPBE_OFFSET UNITYSDK_OFFSET(0x1A7066F0)
#define LAOMBIOIFLB___C_OHFIHPFMIKL_OFFSET UNITYSDK_OFFSET(0x1A7066E0)
#define LAOMBIOIFLB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A706690)
#define LAOMBIOIFLB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7066D0)

inline static constexpr unsigned int LAOMBIOIFLB___c_TypeDefinitionIndex = 76335;

class LAOMBIOIFLB___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::UInt32, ::System::Int32>** StaticGet___9__19_0()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LAOMBIOIFLB___c_TypeDefinitionIndex)->GetStaticField(0x46CC0);
	}
	static ::System::Func_2<::System::UInt32, ::System::Int32>** StaticGet___9__20_0()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LAOMBIOIFLB___c_TypeDefinitionIndex)->GetStaticField(0x46CC8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LAOMBIOIFLB___c_TypeDefinitionIndex)->GetStaticField(0x46CD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAOMBIOIFLB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAOMBIOIFLB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OHFIHPFMIKL(::System::UInt32 FNAFPLLBPPB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LAOMBIOIFLB___C_OHFIHPFMIKL_OFFSET))(this, FNAFPLLBPPB);
	}

	::System::Int32 NHCNEPMHPBE(::System::UInt32 FNAFPLLBPPB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LAOMBIOIFLB___C_NHCNEPMHPBE_OFFSET))(this, FNAFPLLBPPB);
	}
};
