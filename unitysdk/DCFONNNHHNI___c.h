#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define DCFONNNHHNI___C_EFMLABBPMPK_OFFSET UNITYSDK_OFFSET(0x18B8D930)
#define DCFONNNHHNI___C_HCICBJBDNLB_OFFSET UNITYSDK_OFFSET(0x18B8D970)
#define DCFONNNHHNI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B8D8E0)
#define DCFONNNHHNI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18B8D920)

inline static constexpr unsigned int DCFONNNHHNI___c_TypeDefinitionIndex = 56780;

class DCFONNNHHNI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DCFONNNHHNI___c_TypeDefinitionIndex)->GetStaticField(0x436F0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_9()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DCFONNNHHNI___c_TypeDefinitionIndex)->GetStaticField(0x436F8);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_4()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DCFONNNHHNI___c_TypeDefinitionIndex)->GetStaticField(0x43700);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCFONNNHHNI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFONNNHHNI___C__CTOR_OFFSET))(this);
	}

	::System::String* EFMLABBPMPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFONNNHHNI___C_EFMLABBPMPK_OFFSET))(this);
	}

	::System::String* HCICBJBDNLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFONNNHHNI___C_HCICBJBDNLB_OFFSET))(this);
	}
};
