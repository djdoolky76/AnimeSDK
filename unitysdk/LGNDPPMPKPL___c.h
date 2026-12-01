#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LGNDPPMPKPL___C_EGMICLFEKAP_OFFSET UNITYSDK_OFFSET(0x183CE3D0)
#define LGNDPPMPKPL___C_KGJDJDMIJMI_OFFSET UNITYSDK_OFFSET(0x183CE3E0)
#define LGNDPPMPKPL___C_NHKFAGBDAIO_OFFSET UNITYSDK_OFFSET(0x183CE3C0)
#define LGNDPPMPKPL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183CE370)
#define LGNDPPMPKPL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x183CE3B0)

inline static constexpr unsigned int LGNDPPMPKPL___c_TypeDefinitionIndex = 47126;

class LGNDPPMPKPL___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Int32>** StaticGet___9__31_0()
	{
		return (::System::Func_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LGNDPPMPKPL___c_TypeDefinitionIndex)->GetStaticField(0x50AF0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LGNDPPMPKPL___c_TypeDefinitionIndex)->GetStaticField(0x50AF8);
	}
	static ::System::Func_1<::System::Int32>** StaticGet___9__33_0()
	{
		return (::System::Func_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LGNDPPMPKPL___c_TypeDefinitionIndex)->GetStaticField(0x50B00);
	}
	static ::System::Func_1<::System::Int32>** StaticGet___9__30_0()
	{
		return (::System::Func_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LGNDPPMPKPL___c_TypeDefinitionIndex)->GetStaticField(0x50B08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGNDPPMPKPL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NHKFAGBDAIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL___C_NHKFAGBDAIO_OFFSET))(this);
	}

	::System::Int32 EGMICLFEKAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL___C_EGMICLFEKAP_OFFSET))(this);
	}

	::System::Int32 KGJDJDMIJMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL___C_KGJDJDMIJMI_OFFSET))(this);
	}
};
