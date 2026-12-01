#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KCIMPFIGLDM;
namespace System { template <typename T1, typename T2> class Func_2; }

#define PHJJIAOLFKI___C_BDIHOPNDHIC_OFFSET UNITYSDK_OFFSET(0x18778BC0)
#define PHJJIAOLFKI___C_GHKFBFLDDCF_OFFSET UNITYSDK_OFFSET(0x18778BE0)
#define PHJJIAOLFKI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18778B70)
#define PHJJIAOLFKI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18778BB0)

inline static constexpr unsigned int PHJJIAOLFKI___c_TypeDefinitionIndex = 64173;

class PHJJIAOLFKI___c : public ::System::Object
{
public:
	static ::System::Func_2<::KCIMPFIGLDM*, ::System::Int32>** StaticGet___9__13_0()
	{
		return (::System::Func_2<::KCIMPFIGLDM*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PHJJIAOLFKI___c_TypeDefinitionIndex)->GetStaticField(0x3CE20);
	}
	static ::System::Func_2<::KCIMPFIGLDM*, ::System::Int32>** StaticGet___9__14_0()
	{
		return (::System::Func_2<::KCIMPFIGLDM*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PHJJIAOLFKI___c_TypeDefinitionIndex)->GetStaticField(0x3CE28);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PHJJIAOLFKI___c_TypeDefinitionIndex)->GetStaticField(0x3CE30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHJJIAOLFKI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJIAOLFKI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BDIHOPNDHIC(::KCIMPFIGLDM* MGGDCJKMBEP)
	{
		return ((::System::Int32(*)(::PVOID, ::KCIMPFIGLDM*))((::PBYTE)hIl2Cpp + PHJJIAOLFKI___C_BDIHOPNDHIC_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Int32 GHKFBFLDDCF(::KCIMPFIGLDM* MGGDCJKMBEP)
	{
		return ((::System::Int32(*)(::PVOID, ::KCIMPFIGLDM*))((::PBYTE)hIl2Cpp + PHJJIAOLFKI___C_GHKFBFLDDCF_OFFSET))(this, MGGDCJKMBEP);
	}
};
