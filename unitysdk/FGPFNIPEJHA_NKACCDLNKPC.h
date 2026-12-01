#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPMHPKDOLGA;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGPFNIPEJHA_NKACCDLNKPC_ABPKIJEJKHI_OFFSET UNITYSDK_OFFSET(0x15737AD0)
#define FGPFNIPEJHA_NKACCDLNKPC_KLAKAAKHHCG_OFFSET UNITYSDK_OFFSET(0x15737A30)
#define FGPFNIPEJHA_NKACCDLNKPC__CTOR_OFFSET UNITYSDK_OFFSET(0x15737A20)

inline static constexpr unsigned int FGPFNIPEJHA_NKACCDLNKPC_TypeDefinitionIndex = 47547;

class FGPFNIPEJHA_NKACCDLNKPC : public ::System::Object
{
public:
	::System::Action* CPOOCFCINDD; // 0x10
	::System::Collections::Generic::List_1<::OPMHPKDOLGA*>* AEMMKHBGKCP; // 0x18
	::System::Action_1<::System::Boolean>* KPAFKDJOAPO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_NKACCDLNKPC__CTOR_OFFSET))(this);
	}

	::System::Void KLAKAAKHHCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_NKACCDLNKPC_KLAKAAKHHCG_OFFSET))(this);
	}

	::System::Void ABPKIJEJKHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_NKACCDLNKPC_ABPKIJEJKHI_OFFSET))(this);
	}
};
