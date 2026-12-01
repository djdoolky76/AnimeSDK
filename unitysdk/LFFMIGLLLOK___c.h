#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JADJKKKNOFN;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }

#define LFFMIGLLLOK___C_ANEJHPNKKKE_OFFSET UNITYSDK_OFFSET(0x16811A70)
#define LFFMIGLLLOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16811A20)
#define LFFMIGLLLOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16811A60)

inline static constexpr unsigned int LFFMIGLLLOK___c_TypeDefinitionIndex = 76412;

class LFFMIGLLLOK___c : public ::System::Object
{
public:
	static ::System::Action_2<::NPMDJLIFFLE*, ::JADJKKKNOFN*>** StaticGet___9__3_0()
	{
		return (::System::Action_2<::NPMDJLIFFLE*, ::JADJKKKNOFN*>**)Il2CppClass::FromTypeDefinitionIndex(LFFMIGLLLOK___c_TypeDefinitionIndex)->GetStaticField(0x4F620);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFFMIGLLLOK___c_TypeDefinitionIndex)->GetStaticField(0x4F628);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFFMIGLLLOK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFMIGLLLOK___C__CTOR_OFFSET))(this);
	}

	::System::Void ANEJHPNKKKE(::NPMDJLIFFLE* OFBIHBJCLGD, ::JADJKKKNOFN* GDOFLGEBICL)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::JADJKKKNOFN*))((::PBYTE)hIl2Cpp + LFFMIGLLLOK___C_ANEJHPNKKKE_OFFSET))(this, OFBIHBJCLGD, GDOFLGEBICL);
	}
};
