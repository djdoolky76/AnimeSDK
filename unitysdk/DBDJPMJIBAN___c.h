#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBDJPMJIBAN_MACICMFFKKN;
class DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD;
namespace System { template <typename T1, typename T2> class Action_2; }

#define DBDJPMJIBAN___C_LDOBFFFBOLK_OFFSET UNITYSDK_OFFSET(0x16F765A0)
#define DBDJPMJIBAN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16F76550)
#define DBDJPMJIBAN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16F76590)

inline static constexpr unsigned int DBDJPMJIBAN___c_TypeDefinitionIndex = 40087;

class DBDJPMJIBAN___c : public ::System::Object
{
public:
	static ::System::Action_2<::System::Object*, ::System::Object*>** StaticGet___9__25_0()
	{
		return (::System::Action_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DBDJPMJIBAN___c_TypeDefinitionIndex)->GetStaticField(0x4EF90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DBDJPMJIBAN___c_TypeDefinitionIndex)->GetStaticField(0x4EF98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBDJPMJIBAN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN___C__CTOR_OFFSET))(this);
	}

	::System::Void LDOBFFFBOLK(::DBDJPMJIBAN_MACICMFFKKN* JFOCNGJBBPF, ::DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD* DFKKKLICDJB)
	{
		return ((::System::Void(*)(::PVOID, ::DBDJPMJIBAN_MACICMFFKKN*, ::DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD*))((::PBYTE)hIl2Cpp + DBDJPMJIBAN___C_LDOBFFFBOLK_OFFSET))(this, JFOCNGJBBPF, DFKKKLICDJB);
	}
};
