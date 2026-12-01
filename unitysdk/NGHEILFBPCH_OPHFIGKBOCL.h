#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UITransitionPanelPopWindowController; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGHEILFBPCH_OPHFIGKBOCL_CKLGHEPIGBF_OFFSET UNITYSDK_OFFSET(0x14FECEC0)
#define NGHEILFBPCH_OPHFIGKBOCL_JBIAEEOKNHP_OFFSET UNITYSDK_OFFSET(0x14FECEE0)
#define NGHEILFBPCH_OPHFIGKBOCL__CTOR_OFFSET UNITYSDK_OFFSET(0x14FECEB0)

inline static constexpr unsigned int NGHEILFBPCH_OPHFIGKBOCL_TypeDefinitionIndex = 47733;

class NGHEILFBPCH_OPHFIGKBOCL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* OKCHODELLNH; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* IPOECOIAHCJ; // 0x18
	::MoleMole::UITransitionPanelPopWindowController* CFHAOBAJJKN; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28
	::System::Boolean IJBHNBDGLLO; // 0x30
	::System::Boolean NFCKEDKBDIE; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 OAPOEPIFEML; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OPHFIGKBOCL__CTOR_OFFSET))(this);
	}

	::System::Void CKLGHEPIGBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OPHFIGKBOCL_CKLGHEPIGBF_OFFSET))(this);
	}

	::System::Void JBIAEEOKNHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OPHFIGKBOCL_JBIAEEOKNHP_OFFSET))(this);
	}
};
