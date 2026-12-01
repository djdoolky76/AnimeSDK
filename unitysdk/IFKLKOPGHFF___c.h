#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HKNKCJPMAAJ;
class PJGMCPGBHDG;
namespace System { template <typename T1, typename T2> class Action_2; }

#define IFKLKOPGHFF___C_LLDILFDBPAB_OFFSET UNITYSDK_OFFSET(0x18B4AB60)
#define IFKLKOPGHFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B4AB10)
#define IFKLKOPGHFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18B4AB50)

inline static constexpr unsigned int IFKLKOPGHFF___c_TypeDefinitionIndex = 71363;

class IFKLKOPGHFF___c : public ::System::Object
{
public:
	static ::System::Action_2<::HKNKCJPMAAJ*, ::PJGMCPGBHDG*>** StaticGet___9__1_0()
	{
		return (::System::Action_2<::HKNKCJPMAAJ*, ::PJGMCPGBHDG*>**)Il2CppClass::FromTypeDefinitionIndex(IFKLKOPGHFF___c_TypeDefinitionIndex)->GetStaticField(0x43F20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IFKLKOPGHFF___c_TypeDefinitionIndex)->GetStaticField(0x43F28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFKLKOPGHFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKLKOPGHFF___C__CTOR_OFFSET))(this);
	}

	::System::Void LLDILFDBPAB(::HKNKCJPMAAJ* LIBMHPNPHOO, ::PJGMCPGBHDG* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::HKNKCJPMAAJ*, ::PJGMCPGBHDG*))((::PBYTE)hIl2Cpp + IFKLKOPGHFF___C_LLDILFDBPAB_OFFSET))(this, LIBMHPNPHOO, KFBPOGANABI);
	}
};
