#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPMDJLIFFLE;
namespace System { template <typename T> class Action_1; }

#define GDFAMECKGLM___C_DKAHLAKGFKN_OFFSET UNITYSDK_OFFSET(0x17C78BC0)
#define GDFAMECKGLM___C_KPNLGMOECJA_OFFSET UNITYSDK_OFFSET(0x17C78CF0)
#define GDFAMECKGLM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C78B70)
#define GDFAMECKGLM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17C78BB0)

inline static constexpr unsigned int GDFAMECKGLM___c_TypeDefinitionIndex = 63760;

class GDFAMECKGLM___c : public ::System::Object
{
public:
	static ::System::Action_1<::NPMDJLIFFLE*>** StaticGet___9__14_0()
	{
		return (::System::Action_1<::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(GDFAMECKGLM___c_TypeDefinitionIndex)->GetStaticField(0x54DA0);
	}
	static ::System::Action_1<::NPMDJLIFFLE*>** StaticGet___9__13_0()
	{
		return (::System::Action_1<::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(GDFAMECKGLM___c_TypeDefinitionIndex)->GetStaticField(0x54DA8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GDFAMECKGLM___c_TypeDefinitionIndex)->GetStaticField(0x54DB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDFAMECKGLM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMECKGLM___C__CTOR_OFFSET))(this);
	}

	::System::Void DKAHLAKGFKN(::NPMDJLIFFLE* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + GDFAMECKGLM___C_DKAHLAKGFKN_OFFSET))(this, ABDJEACMJNO);
	}

	::System::Void KPNLGMOECJA(::NPMDJLIFFLE* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + GDFAMECKGLM___C_KPNLGMOECJA_OFFSET))(this, ABDJEACMJNO);
	}
};
