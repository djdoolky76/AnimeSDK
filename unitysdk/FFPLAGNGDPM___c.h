#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
namespace System { template <typename T1, typename T2> class Action_2; }

#define FFPLAGNGDPM___C_BOAMEGCPMKH_OFFSET UNITYSDK_OFFSET(0x173430F0)
#define FFPLAGNGDPM___C_INPIEPNFHDO_OFFSET UNITYSDK_OFFSET(0x17343020)
#define FFPLAGNGDPM___C_IODLJGGEDIC_OFFSET UNITYSDK_OFFSET(0x17343090)
#define FFPLAGNGDPM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17342FD0)
#define FFPLAGNGDPM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17343010)

inline static constexpr unsigned int FFPLAGNGDPM___c_TypeDefinitionIndex = 72346;

class FFPLAGNGDPM___c : public ::System::Object
{
public:
	static ::System::Action_2<::BDAAJLIICMM*, ::EGPEAIGIHJJ*>** StaticGet___9__44_1()
	{
		return (::System::Action_2<::BDAAJLIICMM*, ::EGPEAIGIHJJ*>**)Il2CppClass::FromTypeDefinitionIndex(FFPLAGNGDPM___c_TypeDefinitionIndex)->GetStaticField(0x487C0);
	}
	static ::System::Action_2<::EGPEAIGIHJJ*, ::BDAAJLIICMM*>** StaticGet___9__46_0()
	{
		return (::System::Action_2<::EGPEAIGIHJJ*, ::BDAAJLIICMM*>**)Il2CppClass::FromTypeDefinitionIndex(FFPLAGNGDPM___c_TypeDefinitionIndex)->GetStaticField(0x487C8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FFPLAGNGDPM___c_TypeDefinitionIndex)->GetStaticField(0x487D0);
	}
	static ::System::Action_2<::BDAAJLIICMM*, ::EGPEAIGIHJJ*>** StaticGet___9__44_0()
	{
		return (::System::Action_2<::BDAAJLIICMM*, ::EGPEAIGIHJJ*>**)Il2CppClass::FromTypeDefinitionIndex(FFPLAGNGDPM___c_TypeDefinitionIndex)->GetStaticField(0x487D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFPLAGNGDPM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPLAGNGDPM___C__CTOR_OFFSET))(this);
	}

	::System::Void INPIEPNFHDO(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + FFPLAGNGDPM___C_INPIEPNFHDO_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI);
	}

	::System::Void IODLJGGEDIC(::EGPEAIGIHJJ* KFBPOGANABI, ::BDAAJLIICMM* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGPEAIGIHJJ*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + FFPLAGNGDPM___C_IODLJGGEDIC_OFFSET))(this, KFBPOGANABI, OFBIHBJCLGD);
	}

	::System::Void BOAMEGCPMKH(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + FFPLAGNGDPM___C_BOAMEGCPMKH_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI);
	}
};
