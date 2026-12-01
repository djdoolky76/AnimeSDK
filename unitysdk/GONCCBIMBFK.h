#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigHollowChessboardEntityBehavior_BehaviorConfig_ConfigType.h"
#include "unitysdk/System/ValueType.h"

class KEFLHDOGHHO;
namespace System { class Object; }

#define GONCCBIMBFK_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x8053F0)
#define GONCCBIMBFK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8052A0)
#define GONCCBIMBFK_EQUALS_OFFSET UNITYSDK_OFFSET(0x8051F0)
#define GONCCBIMBFK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x168619C0)
#define GONCCBIMBFK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x16861A40)
#define GONCCBIMBFK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8052B0)
#define GONCCBIMBFK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x805320)
#define GONCCBIMBFK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x805390)
#define GONCCBIMBFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x168618F0)

inline static constexpr unsigned int GONCCBIMBFK_TypeDefinitionIndex = 96925;

struct alignas(8) GONCCBIMBFK
{
	static ::GONCCBIMBFK* StaticGet_LAPNOKGJOMM()
	{
		return (::GONCCBIMBFK*)Il2CppClass::FromTypeDefinitionIndex(GONCCBIMBFK_TypeDefinitionIndex)->GetStaticField(0x49F50);
	}
	::MoleMole::ConfigHollowChessboardEntityBehavior_BehaviorConfig_ConfigType GLCPJEGOOHM; // 0x10
	::System::Byte _padding0[0x4];
	::KEFLHDOGHHO* OEGAGNADFCP; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GONCCBIMBFK__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::GONCCBIMBFK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GONCCBIMBFK))((::PBYTE)hIl2Cpp + GONCCBIMBFK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GONCCBIMBFK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCCBIMBFK_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GONCCBIMBFK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCCBIMBFK_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::GONCCBIMBFK BIEMAHMEEOM, ::GONCCBIMBFK KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::GONCCBIMBFK, ::GONCCBIMBFK))((::PBYTE)hIl2Cpp + GONCCBIMBFK_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::GONCCBIMBFK BIEMAHMEEOM, ::GONCCBIMBFK KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::GONCCBIMBFK, ::GONCCBIMBFK))((::PBYTE)hIl2Cpp + GONCCBIMBFK_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCCBIMBFK_EDBCNNNPDBA_OFFSET))(this);
	}
};
