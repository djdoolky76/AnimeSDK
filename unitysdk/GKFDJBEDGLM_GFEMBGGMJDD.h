#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace MoleMole { class UILineupSelectContext_OnGetRoleSelectContextDel; }
namespace MoleMole { class UIRoleSelectPageContext; }

#define GKFDJBEDGLM_GFEMBGGMJDD_HLFOIKFEFCN_OFFSET UNITYSDK_OFFSET(0x13B9AE20)
#define GKFDJBEDGLM_GFEMBGGMJDD__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9AE10)

inline static constexpr unsigned int GKFDJBEDGLM_GFEMBGGMJDD_TypeDefinitionIndex = 85219;

class GKFDJBEDGLM_GFEMBGGMJDD : public ::System::Object
{
public:
	::MoleMole::UILineupSelectContext_OnGetRoleSelectContextDel* MEHLNPJOAFH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_GFEMBGGMJDD__CTOR_OFFSET))(this);
	}

	::MoleMole::UIRoleSelectPageContext* HLFOIKFEFCN(::System::Int32 AJMDDBDLCOD, ::Il2CppArray<::OMAEGAOCBAK*>* LEIICHIPOMJ)
	{
		return ((::MoleMole::UIRoleSelectPageContext*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::OMAEGAOCBAK*>*))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_GFEMBGGMJDD_HLFOIKFEFCN_OFFSET))(this, AJMDDBDLCOD, LEIICHIPOMJ);
	}
};
