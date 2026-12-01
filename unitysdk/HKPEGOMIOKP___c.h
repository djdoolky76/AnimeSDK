#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class FNABEOGOEDI;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define HKPEGOMIOKP___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x188CE3A0)
#define HKPEGOMIOKP___C_PHLMFIOGLFH_OFFSET UNITYSDK_OFFSET(0x188CE3C0)
#define HKPEGOMIOKP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x188CE350)
#define HKPEGOMIOKP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x188CE390)

inline static constexpr unsigned int HKPEGOMIOKP___c_TypeDefinitionIndex = 86523;

class HKPEGOMIOKP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HKPEGOMIOKP___c_TypeDefinitionIndex)->GetStaticField(0x4AF50);
	}
	static ::System::Action_3<::FNABEOGOEDI*, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*>** StaticGet___9__5_0()
	{
		return (::System::Action_3<::FNABEOGOEDI*, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*>**)Il2CppClass::FromTypeDefinitionIndex(HKPEGOMIOKP___c_TypeDefinitionIndex)->GetStaticField(0x4AF58);
	}
	static ::System::Action_3<::FNABEOGOEDI*, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*>** StaticGet___9__6_0()
	{
		return (::System::Action_3<::FNABEOGOEDI*, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*>**)Il2CppClass::FromTypeDefinitionIndex(HKPEGOMIOKP___c_TypeDefinitionIndex)->GetStaticField(0x4AF60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKPEGOMIOKP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPEGOMIOKP___C__CTOR_OFFSET))(this);
	}

	::System::Void NJMDHEFLNJM(::FNABEOGOEDI* KHKPBANBOIN, ::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::FNABEOGOEDI*, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + HKPEGOMIOKP___C_NJMDHEFLNJM_OFFSET))(this, KHKPBANBOIN, OFBIHBJCLGD, KFBPOGANABI);
	}

	::System::Void PHLMFIOGLFH(::FNABEOGOEDI* KHKPBANBOIN, ::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::FNABEOGOEDI*, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + HKPEGOMIOKP___C_PHLMFIOGLFH_OFFSET))(this, KHKPBANBOIN, OFBIHBJCLGD, KFBPOGANABI);
	}
};
