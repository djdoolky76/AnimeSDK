#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCAOMNKBJPG.h"

class BNDJPKBKOGM;
namespace MoleMole::ChessStateMachine { class ConditionGroup; }
namespace MoleMole::ChessStateMachine { class ConnectionSetting; }
namespace MoleMole::ChessStateMachine { class TransitionConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGIKKLCNBPI_FAGDKBOPBDP_OFFSET UNITYSDK_OFFSET(0x18E07800)
#define IGIKKLCNBPI_GFFDCBBPEHA_OFFSET UNITYSDK_OFFSET(0x18E077E0)
#define IGIKKLCNBPI_INBBBLJGMJE_OFFSET UNITYSDK_OFFSET(0x18E07670)
#define IGIKKLCNBPI_OMMIMNJHCLA_OFFSET UNITYSDK_OFFSET(0x18E07650)
#define IGIKKLCNBPI_PCBDDFNEADD_OFFSET UNITYSDK_OFFSET(0x18E07630)
#define IGIKKLCNBPI__CTOR_OFFSET UNITYSDK_OFFSET(0x18E075E0)

inline static constexpr unsigned int IGIKKLCNBPI_TypeDefinitionIndex = 77393;

class IGIKKLCNBPI : public ::KCAOMNKBJPG
{
public:
	::MoleMole::ChessStateMachine::TransitionConfig* MAIGBFHCPJD; // 0x48
	::BNDJPKBKOGM* LIHPOENKDEB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIKKLCNBPI__CTOR_OFFSET))(this);
	}

	::MoleMole::ChessStateMachine::ConnectionSetting* PCBDDFNEADD()
	{
		return ((::MoleMole::ChessStateMachine::ConnectionSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIKKLCNBPI_PCBDDFNEADD_OFFSET))(this);
	}

	::System::String* OMMIMNJHCLA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIKKLCNBPI_OMMIMNJHCLA_OFFSET))(this);
	}

	::IGIKKLCNBPI* INBBBLJGMJE()
	{
		return ((::IGIKKLCNBPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIKKLCNBPI_INBBBLJGMJE_OFFSET))(this);
	}

	::System::String* GFFDCBBPEHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIKKLCNBPI_GFFDCBBPEHA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::ChessStateMachine::ConditionGroup*>* FAGDKBOPBDP()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ChessStateMachine::ConditionGroup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIKKLCNBPI_FAGDKBOPBDP_OFFSET))(this);
	}
};
