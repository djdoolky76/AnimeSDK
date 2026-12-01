#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class KJBPJDFFCHG;
namespace System { template <typename T1, typename T2> class Action_2; }

#define EPNOEAEMBON___C_LBLIKLIINFK_OFFSET UNITYSDK_OFFSET(0x16D63380)
#define EPNOEAEMBON___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D63330)
#define EPNOEAEMBON___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16D63370)

inline static constexpr unsigned int EPNOEAEMBON___c_TypeDefinitionIndex = 44392;

class EPNOEAEMBON___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EPNOEAEMBON___c_TypeDefinitionIndex)->GetStaticField(0x3A540);
	}
	static ::System::Action_2<::BDAAJLIICMM*, ::KJBPJDFFCHG*>** StaticGet___9__4_0()
	{
		return (::System::Action_2<::BDAAJLIICMM*, ::KJBPJDFFCHG*>**)Il2CppClass::FromTypeDefinitionIndex(EPNOEAEMBON___c_TypeDefinitionIndex)->GetStaticField(0x3A548);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPNOEAEMBON___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPNOEAEMBON___C__CTOR_OFFSET))(this);
	}

	::System::Void LBLIKLIINFK(::BDAAJLIICMM* OFBIHBJCLGD, ::KJBPJDFFCHG* JHOENMBHNBL)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::KJBPJDFFCHG*))((::PBYTE)hIl2Cpp + EPNOEAEMBON___C_LBLIKLIINFK_OFFSET))(this, OFBIHBJCLGD, JHOENMBHNBL);
	}
};
