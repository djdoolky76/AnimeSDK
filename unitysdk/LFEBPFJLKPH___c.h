#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define LFEBPFJLKPH___C_AONHPMPBELP_OFFSET UNITYSDK_OFFSET(0x1A719050)
#define LFEBPFJLKPH___C_DBEDDHIAIAJ_OFFSET UNITYSDK_OFFSET(0x1A719070)
#define LFEBPFJLKPH___C_PCJBPNNBIMI_OFFSET UNITYSDK_OFFSET(0x1A719060)
#define LFEBPFJLKPH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A719000)
#define LFEBPFJLKPH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A719040)

inline static constexpr unsigned int LFEBPFJLKPH___c_TypeDefinitionIndex = 65022;

class LFEBPFJLKPH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFEBPFJLKPH___c_TypeDefinitionIndex)->GetStaticField(0x46D10);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__5_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LFEBPFJLKPH___c_TypeDefinitionIndex)->GetStaticField(0x46D18);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__5_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LFEBPFJLKPH___c_TypeDefinitionIndex)->GetStaticField(0x46D20);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__5_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LFEBPFJLKPH___c_TypeDefinitionIndex)->GetStaticField(0x46D28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFEBPFJLKPH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEBPFJLKPH___C__CTOR_OFFSET))(this);
	}

	::System::String* AONHPMPBELP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEBPFJLKPH___C_AONHPMPBELP_OFFSET))(this);
	}

	::System::Boolean PCJBPNNBIMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEBPFJLKPH___C_PCJBPNNBIMI_OFFSET))(this);
	}

	::System::Boolean DBEDDHIAIAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEBPFJLKPH___C_DBEDDHIAIAJ_OFFSET))(this);
	}
};
