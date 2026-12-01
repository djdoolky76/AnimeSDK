#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IFNMOPJFFGE;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }

#define POAMABBPDOE___C_IDPNIDPCMBA_OFFSET UNITYSDK_OFFSET(0x18E84030)
#define POAMABBPDOE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E83FE0)
#define POAMABBPDOE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E84020)

inline static constexpr unsigned int POAMABBPDOE___c_TypeDefinitionIndex = 44635;

class POAMABBPDOE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(POAMABBPDOE___c_TypeDefinitionIndex)->GetStaticField(0x38C20);
	}
	static ::System::Action_2<::NPMDJLIFFLE*, ::IFNMOPJFFGE*>** StaticGet___9__3_0()
	{
		return (::System::Action_2<::NPMDJLIFFLE*, ::IFNMOPJFFGE*>**)Il2CppClass::FromTypeDefinitionIndex(POAMABBPDOE___c_TypeDefinitionIndex)->GetStaticField(0x38C28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POAMABBPDOE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POAMABBPDOE___C__CTOR_OFFSET))(this);
	}

	::System::Void IDPNIDPCMBA(::NPMDJLIFFLE* OFBIHBJCLGD, ::IFNMOPJFFGE* KBHKHAKDDBH)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::IFNMOPJFFGE*))((::PBYTE)hIl2Cpp + POAMABBPDOE___C_IDPNIDPCMBA_OFFSET))(this, OFBIHBJCLGD, KBHKHAKDDBH);
	}
};
