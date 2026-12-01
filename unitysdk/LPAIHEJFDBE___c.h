#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEAIGMHOHFH;
namespace System { template <typename T1, typename T2> class Func_2; }

#define LPAIHEJFDBE___C_NEMFICNDNOC_OFFSET UNITYSDK_OFFSET(0x1D345280)
#define LPAIHEJFDBE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D345230)
#define LPAIHEJFDBE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D345270)

inline static constexpr unsigned int LPAIHEJFDBE___c_TypeDefinitionIndex = 71944;

class LPAIHEJFDBE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LPAIHEJFDBE___c_TypeDefinitionIndex)->GetStaticField(0x41870);
	}
	static ::System::Func_2<::System::Int32, ::IEAIGMHOHFH*>** StaticGet___9__18_0()
	{
		return (::System::Func_2<::System::Int32, ::IEAIGMHOHFH*>**)Il2CppClass::FromTypeDefinitionIndex(LPAIHEJFDBE___c_TypeDefinitionIndex)->GetStaticField(0x41878);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPAIHEJFDBE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAIHEJFDBE___C__CTOR_OFFSET))(this);
	}

	::IEAIGMHOHFH* NEMFICNDNOC(::System::Int32 DICAEFHJCJB)
	{
		return ((::IEAIGMHOHFH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPAIHEJFDBE___C_NEMFICNDNOC_OFFSET))(this, DICAEFHJCJB);
	}
};
