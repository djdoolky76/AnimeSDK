#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LKKAPNHLNKB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define BKDFODBDLCJ___C_NLFLGHCJPDC_OFFSET UNITYSDK_OFFSET(0x16A88060)
#define BKDFODBDLCJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A88010)
#define BKDFODBDLCJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16A88050)

inline static constexpr unsigned int BKDFODBDLCJ___c_TypeDefinitionIndex = 56904;

class BKDFODBDLCJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BKDFODBDLCJ___c_TypeDefinitionIndex)->GetStaticField(0x3D530);
	}
	static ::System::Func_2<::LKKAPNHLNKB*, ::System::Int32>** StaticGet___9__51_0()
	{
		return (::System::Func_2<::LKKAPNHLNKB*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BKDFODBDLCJ___c_TypeDefinitionIndex)->GetStaticField(0x3D538);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKDFODBDLCJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDFODBDLCJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NLFLGHCJPDC(::LKKAPNHLNKB* PCFDCCAFEGO)
	{
		return ((::System::Int32(*)(::PVOID, ::LKKAPNHLNKB*))((::PBYTE)hIl2Cpp + BKDFODBDLCJ___C_NLFLGHCJPDC_OFFSET))(this, PCFDCCAFEGO);
	}
};
