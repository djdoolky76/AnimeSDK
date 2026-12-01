#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
class PDEAKABCPII;
namespace MoleMole { class UIActivePropsWindowContext; }
namespace MoleMole { class UIRoleSelectPageContext; }
namespace System { class String; }

#define GKFDJBEDGLM_HHOMAFKLINK_JMLCIOJHAIL_OFFSET UNITYSDK_OFFSET(0x1A3C6AF0)
#define GKFDJBEDGLM_HHOMAFKLINK_LJIOOFGIHFD_OFFSET UNITYSDK_OFFSET(0x1A3C6B20)
#define GKFDJBEDGLM_HHOMAFKLINK_ONPMGNACNMC_OFFSET UNITYSDK_OFFSET(0x1A3C6AD0)
#define GKFDJBEDGLM_HHOMAFKLINK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3C6AC0)

inline static constexpr unsigned int GKFDJBEDGLM_HHOMAFKLINK_TypeDefinitionIndex = 85223;

class GKFDJBEDGLM_HHOMAFKLINK : public ::System::Object
{
public:
	::PDEAKABCPII* DDBPKGGBOHA; // 0x10
	::System::Boolean AMELMONECOB; // 0x18
	::System::Boolean CICNEIEFFII; // 0x19
	::System::Byte _padding0[0x2];
	::System::Int32 CFLALPILLDB; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_HHOMAFKLINK__CTOR_OFFSET))(this);
	}

	::MoleMole::UIActivePropsWindowContext* ONPMGNACNMC(::MoleMole::UIActivePropsWindowContext* ODDNICNOADL)
	{
		return ((::MoleMole::UIActivePropsWindowContext*(*)(::PVOID, ::MoleMole::UIActivePropsWindowContext*))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_HHOMAFKLINK_ONPMGNACNMC_OFFSET))(this, ODDNICNOADL);
	}

	::MoleMole::UIRoleSelectPageContext* JMLCIOJHAIL(::System::Int32 AJMDDBDLCOD, ::Il2CppArray<::OMAEGAOCBAK*>* LEIICHIPOMJ)
	{
		return ((::MoleMole::UIRoleSelectPageContext*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::OMAEGAOCBAK*>*))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_HHOMAFKLINK_JMLCIOJHAIL_OFFSET))(this, AJMDDBDLCOD, LEIICHIPOMJ);
	}

	::System::String* LJIOOFGIHFD(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_HHOMAFKLINK_LJIOOFGIHFD_OFFSET))(this, FNAFPLLBPPB);
	}
};
