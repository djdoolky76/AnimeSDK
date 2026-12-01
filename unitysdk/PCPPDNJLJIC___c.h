#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JJDINHPGNHN;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }

#define PCPPDNJLJIC___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x165EDE50)
#define PCPPDNJLJIC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x165EDE00)
#define PCPPDNJLJIC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x165EDE40)

inline static constexpr unsigned int PCPPDNJLJIC___c_TypeDefinitionIndex = 68138;

class PCPPDNJLJIC___c : public ::System::Object
{
public:
	static ::System::Action_2<::JJDINHPGNHN*, ::NPMDJLIFFLE*>** StaticGet___9__3_0()
	{
		return (::System::Action_2<::JJDINHPGNHN*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(PCPPDNJLJIC___c_TypeDefinitionIndex)->GetStaticField(0x389D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCPPDNJLJIC___c_TypeDefinitionIndex)->GetStaticField(0x389D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCPPDNJLJIC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPPDNJLJIC___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::JJDINHPGNHN* PJAPHHMDLFB, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::JJDINHPGNHN*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + PCPPDNJLJIC___C_MELIKCBIKPF_OFFSET))(this, PJAPHHMDLFB, OFBIHBJCLGD);
	}
};
