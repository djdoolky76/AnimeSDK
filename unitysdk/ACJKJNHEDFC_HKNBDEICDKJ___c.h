#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFNLNLCGLBN;
namespace System { template <typename T1, typename T2> class Func_2; }

#define ACJKJNHEDFC_HKNBDEICDKJ___C_DEMDNADLBHM_OFFSET UNITYSDK_OFFSET(0x14496E50)
#define ACJKJNHEDFC_HKNBDEICDKJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14496E00)
#define ACJKJNHEDFC_HKNBDEICDKJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14496E40)

inline static constexpr unsigned int ACJKJNHEDFC_HKNBDEICDKJ___c_TypeDefinitionIndex = 91918;

class ACJKJNHEDFC_HKNBDEICDKJ___c : public ::System::Object
{
public:
	static ::System::Func_2<::OFNLNLCGLBN*, ::OFNLNLCGLBN*>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::OFNLNLCGLBN*, ::OFNLNLCGLBN*>**)Il2CppClass::FromTypeDefinitionIndex(ACJKJNHEDFC_HKNBDEICDKJ___c_TypeDefinitionIndex)->GetStaticField(0x4A5F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACJKJNHEDFC_HKNBDEICDKJ___c_TypeDefinitionIndex)->GetStaticField(0x4A5F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACJKJNHEDFC_HKNBDEICDKJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJKJNHEDFC_HKNBDEICDKJ___C__CTOR_OFFSET))(this);
	}

	::OFNLNLCGLBN* DEMDNADLBHM(::OFNLNLCGLBN* PHHDCIKMJBO)
	{
		return ((::OFNLNLCGLBN*(*)(::PVOID, ::OFNLNLCGLBN*))((::PBYTE)hIl2Cpp + ACJKJNHEDFC_HKNBDEICDKJ___C_DEMDNADLBHM_OFFSET))(this, PHHDCIKMJBO);
	}
};
