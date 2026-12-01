#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEEJNIOOJEJ;
class ODOCOHDEKDM;
namespace System { template <typename T1, typename T2> class Action_2; }

#define GPEBGIHEABB___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x1789F2B0)
#define GPEBGIHEABB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1789F260)
#define GPEBGIHEABB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1789F2A0)

inline static constexpr unsigned int GPEBGIHEABB___c_TypeDefinitionIndex = 70602;

class GPEBGIHEABB___c : public ::System::Object
{
public:
	static ::System::Action_2<::ODOCOHDEKDM*, ::CEEJNIOOJEJ*>** StaticGet___9__3_0()
	{
		return (::System::Action_2<::ODOCOHDEKDM*, ::CEEJNIOOJEJ*>**)Il2CppClass::FromTypeDefinitionIndex(GPEBGIHEABB___c_TypeDefinitionIndex)->GetStaticField(0x46730);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPEBGIHEABB___c_TypeDefinitionIndex)->GetStaticField(0x46738);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPEBGIHEABB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEBGIHEABB___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::ODOCOHDEKDM* KFBPOGANABI, ::CEEJNIOOJEJ* MFACEFCNJOH)
	{
		return ((::System::Void(*)(::PVOID, ::ODOCOHDEKDM*, ::CEEJNIOOJEJ*))((::PBYTE)hIl2Cpp + GPEBGIHEABB___C_MELIKCBIKPF_OFFSET))(this, KFBPOGANABI, MFACEFCNJOH);
	}
};
