#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NJHKEBMGPKP;
namespace MoleMole { class ServerListInfo; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NJHKEBMGPKP_KGOCLAPEONI_CODOOJFPFPJ_OFFSET UNITYSDK_OFFSET(0x1201C450)
#define NJHKEBMGPKP_KGOCLAPEONI__CTOR_OFFSET UNITYSDK_OFFSET(0x1201C440)

inline static constexpr unsigned int NJHKEBMGPKP_KGOCLAPEONI_TypeDefinitionIndex = 52319;

class NJHKEBMGPKP_KGOCLAPEONI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>* GKNKMKKFDJO; // 0x10
	::System::Action_1<::MoleMole::ServerListInfo*>* APKCEFFHKHL; // 0x18
	::NJHKEBMGPKP* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_KGOCLAPEONI__CTOR_OFFSET))(this);
	}

	::System::Void CODOOJFPFPJ(::MoleMole::ServerListInfo* JPHIEJGMPHG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ServerListInfo*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_KGOCLAPEONI_CODOOJFPFPJ_OFFSET))(this, JPHIEJGMPHG);
	}
};
