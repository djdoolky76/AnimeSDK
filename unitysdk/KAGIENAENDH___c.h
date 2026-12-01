#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPFDCOIOIKP;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define KAGIENAENDH___C_ILNGMBLCIJD_OFFSET UNITYSDK_OFFSET(0x15B39A40)
#define KAGIENAENDH___C_NOKNFCDEDLK_OFFSET UNITYSDK_OFFSET(0x15B39AA0)
#define KAGIENAENDH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B399F0)
#define KAGIENAENDH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B39A30)

inline static constexpr unsigned int KAGIENAENDH___c_TypeDefinitionIndex = 71514;

class KAGIENAENDH___c : public ::System::Object
{
public:
	static ::System::Action_2<::KPFDCOIOIKP*, ::NPMDJLIFFLE*>** StaticGet___9__42_1()
	{
		return (::System::Action_2<::KPFDCOIOIKP*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(KAGIENAENDH___c_TypeDefinitionIndex)->GetStaticField(0x34A50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KAGIENAENDH___c_TypeDefinitionIndex)->GetStaticField(0x34A58);
	}
	static ::System::Action_1<::KPFDCOIOIKP*>** StaticGet___9__42_0()
	{
		return (::System::Action_1<::KPFDCOIOIKP*>**)Il2CppClass::FromTypeDefinitionIndex(KAGIENAENDH___c_TypeDefinitionIndex)->GetStaticField(0x34A60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAGIENAENDH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGIENAENDH___C__CTOR_OFFSET))(this);
	}

	::System::Void ILNGMBLCIJD(::KPFDCOIOIKP* GDENHFDNJNP, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::KPFDCOIOIKP*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + KAGIENAENDH___C_ILNGMBLCIJD_OFFSET))(this, GDENHFDNJNP, OFBIHBJCLGD);
	}

	::System::Void NOKNFCDEDLK(::KPFDCOIOIKP* GDENHFDNJNP)
	{
		return ((::System::Void(*)(::PVOID, ::KPFDCOIOIKP*))((::PBYTE)hIl2Cpp + KAGIENAENDH___C_NOKNFCDEDLK_OFFSET))(this, GDENHFDNJNP);
	}
};
