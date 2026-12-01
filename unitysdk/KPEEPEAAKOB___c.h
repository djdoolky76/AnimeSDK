#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GDKGKHGLHDM;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define KPEEPEAAKOB___C_FDHHIDELAMP_OFFSET UNITYSDK_OFFSET(0x14AF2B90)
#define KPEEPEAAKOB___C_FONCDJOEDCD_OFFSET UNITYSDK_OFFSET(0x14AF2B70)
#define KPEEPEAAKOB___C_JMCMJJKHGOG_OFFSET UNITYSDK_OFFSET(0x14AF2BE0)
#define KPEEPEAAKOB___C_LGFMOEJNPLP_OFFSET UNITYSDK_OFFSET(0x14AF2BC0)
#define KPEEPEAAKOB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AF2B20)
#define KPEEPEAAKOB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF2B60)

inline static constexpr unsigned int KPEEPEAAKOB___c_TypeDefinitionIndex = 62967;

class KPEEPEAAKOB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KPEEPEAAKOB___c_TypeDefinitionIndex)->GetStaticField(0x4DE00);
	}
	static ::System::Func_2<::GDKGKHGLHDM*, ::System::Boolean>** StaticGet___9__47_0()
	{
		return (::System::Func_2<::GDKGKHGLHDM*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KPEEPEAAKOB___c_TypeDefinitionIndex)->GetStaticField(0x4DE08);
	}
	static ::System::Predicate_1<::GDKGKHGLHDM*>** StaticGet___9__44_0()
	{
		return (::System::Predicate_1<::GDKGKHGLHDM*>**)Il2CppClass::FromTypeDefinitionIndex(KPEEPEAAKOB___c_TypeDefinitionIndex)->GetStaticField(0x4DE10);
	}
	static ::System::Func_2<::GDKGKHGLHDM*, ::System::Boolean>** StaticGet___9__58_0()
	{
		return (::System::Func_2<::GDKGKHGLHDM*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KPEEPEAAKOB___c_TypeDefinitionIndex)->GetStaticField(0x4DE18);
	}
	static ::System::Func_2<::GDKGKHGLHDM*, ::System::Boolean>** StaticGet___9__41_0()
	{
		return (::System::Func_2<::GDKGKHGLHDM*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KPEEPEAAKOB___c_TypeDefinitionIndex)->GetStaticField(0x4DE20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPEEPEAAKOB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEEPEAAKOB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FONCDJOEDCD(::GDKGKHGLHDM* MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDKGKHGLHDM*))((::PBYTE)hIl2Cpp + KPEEPEAAKOB___C_FONCDJOEDCD_OFFSET))(this, MLAAAOBNKMK);
	}

	::System::Boolean FDHHIDELAMP(::GDKGKHGLHDM* MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDKGKHGLHDM*))((::PBYTE)hIl2Cpp + KPEEPEAAKOB___C_FDHHIDELAMP_OFFSET))(this, MLAAAOBNKMK);
	}

	::System::Boolean LGFMOEJNPLP(::GDKGKHGLHDM* MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDKGKHGLHDM*))((::PBYTE)hIl2Cpp + KPEEPEAAKOB___C_LGFMOEJNPLP_OFFSET))(this, MLAAAOBNKMK);
	}

	::System::Boolean JMCMJJKHGOG(::GDKGKHGLHDM* MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDKGKHGLHDM*))((::PBYTE)hIl2Cpp + KPEEPEAAKOB___C_JMCMJJKHGOG_OFFSET))(this, MLAAAOBNKMK);
	}
};
