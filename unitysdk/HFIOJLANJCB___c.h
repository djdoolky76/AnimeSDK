#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define HFIOJLANJCB___C_EJCFELGNNOG_OFFSET UNITYSDK_OFFSET(0x1A3F0B20)
#define HFIOJLANJCB___C_KOADIECGFBC_OFFSET UNITYSDK_OFFSET(0x1A3F0B10)
#define HFIOJLANJCB___C_PDCEDGMNFGM_OFFSET UNITYSDK_OFFSET(0x1A3F0B30)
#define HFIOJLANJCB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A3F0AC0)
#define HFIOJLANJCB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F0B00)

inline static constexpr unsigned int HFIOJLANJCB___c_TypeDefinitionIndex = 47817;

class HFIOJLANJCB___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__29_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HFIOJLANJCB___c_TypeDefinitionIndex)->GetStaticField(0x48BE0);
	}
	static ::System::Action** StaticGet___9__29_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HFIOJLANJCB___c_TypeDefinitionIndex)->GetStaticField(0x48BE8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HFIOJLANJCB___c_TypeDefinitionIndex)->GetStaticField(0x48BF0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__31_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HFIOJLANJCB___c_TypeDefinitionIndex)->GetStaticField(0x48BF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFIOJLANJCB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOJLANJCB___C__CTOR_OFFSET))(this);
	}

	::System::Void KOADIECGFBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOJLANJCB___C_KOADIECGFBC_OFFSET))(this);
	}

	::System::Void EJCFELGNNOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOJLANJCB___C_EJCFELGNNOG_OFFSET))(this);
	}

	::System::Boolean PDCEDGMNFGM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOJLANJCB___C_PDCEDGMNFGM_OFFSET))(this);
	}
};
