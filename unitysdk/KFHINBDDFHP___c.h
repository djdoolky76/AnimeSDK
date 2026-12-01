#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define KFHINBDDFHP___C_HIAOEGBMGDI_OFFSET UNITYSDK_OFFSET(0x182C9A80)
#define KFHINBDDFHP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x182C9A30)
#define KFHINBDDFHP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x182C9A70)

inline static constexpr unsigned int KFHINBDDFHP___c_TypeDefinitionIndex = 55335;

class KFHINBDDFHP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KFHINBDDFHP___c_TypeDefinitionIndex)->GetStaticField(0x3B0D0);
	}
	static ::System::Func_2<::System::UInt32, ::System::Int32>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KFHINBDDFHP___c_TypeDefinitionIndex)->GetStaticField(0x3B0D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFHINBDDFHP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHINBDDFHP___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HIAOEGBMGDI(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KFHINBDDFHP___C_HIAOEGBMGDI_OFFSET))(this, HNKPIJBBEMN);
	}
};
