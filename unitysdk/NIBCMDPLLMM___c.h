#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LDGLJJOOOKJ;
namespace System { template <typename T1, typename T2> class Action_2; }

#define NIBCMDPLLMM___C_NHKKMBFIAFJ_OFFSET UNITYSDK_OFFSET(0x1207FD90)
#define NIBCMDPLLMM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1207FD40)
#define NIBCMDPLLMM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1207FD80)

inline static constexpr unsigned int NIBCMDPLLMM___c_TypeDefinitionIndex = 53670;

class NIBCMDPLLMM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NIBCMDPLLMM___c_TypeDefinitionIndex)->GetStaticField(0x49EF0);
	}
	static ::System::Action_2<::LDGLJJOOOKJ*, ::System::Int32>** StaticGet___9__6_0()
	{
		return (::System::Action_2<::LDGLJJOOOKJ*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NIBCMDPLLMM___c_TypeDefinitionIndex)->GetStaticField(0x49EF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIBCMDPLLMM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBCMDPLLMM___C__CTOR_OFFSET))(this);
	}

	::System::Void NHKKMBFIAFJ(::LDGLJJOOOKJ* ODLNPKLEJEJ, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::LDGLJJOOOKJ*, ::System::Int32))((::PBYTE)hIl2Cpp + NIBCMDPLLMM___C_NHKKMBFIAFJ_OFFSET))(this, ODLNPKLEJEJ, FNAFPLLBPPB);
	}
};
