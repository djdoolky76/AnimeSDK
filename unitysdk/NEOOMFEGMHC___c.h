#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class IOLMKMINJOP;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define NEOOMFEGMHC___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x140D33B0)
#define NEOOMFEGMHC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x140D3360)
#define NEOOMFEGMHC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x140D33A0)

inline static constexpr unsigned int NEOOMFEGMHC___c_TypeDefinitionIndex = 92884;

class NEOOMFEGMHC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NEOOMFEGMHC___c_TypeDefinitionIndex)->GetStaticField(0x54710);
	}
	static ::System::Action_3<::EGPEAIGIHJJ*, ::IOLMKMINJOP*, ::BDAAJLIICMM*>** StaticGet___9__3_0()
	{
		return (::System::Action_3<::EGPEAIGIHJJ*, ::IOLMKMINJOP*, ::BDAAJLIICMM*>**)Il2CppClass::FromTypeDefinitionIndex(NEOOMFEGMHC___c_TypeDefinitionIndex)->GetStaticField(0x54718);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEOOMFEGMHC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOOMFEGMHC___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::EGPEAIGIHJJ* KFBPOGANABI, ::IOLMKMINJOP* OADBEBAEOOB, ::BDAAJLIICMM* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGPEAIGIHJJ*, ::IOLMKMINJOP*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + NEOOMFEGMHC___C_MELIKCBIKPF_OFFSET))(this, KFBPOGANABI, OADBEBAEOOB, OFBIHBJCLGD);
	}
};
