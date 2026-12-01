#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"

namespace MoleMole { class UIInLevelCardOptionsDialogPopWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigInteractEntry_SelectCard; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBKPNJGHPDA_EJCPGPPHAHB_OFFSET UNITYSDK_OFFSET(0x195652B0)
#define OBKPNJGHPDA_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x19564FC0)
#define OBKPNJGHPDA_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x195658B0)
#define OBKPNJGHPDA__CTOR_OFFSET UNITYSDK_OFFSET(0x19565900)

inline static constexpr unsigned int OBKPNJGHPDA_TypeDefinitionIndex = 42360;

class OBKPNJGHPDA : public ::EEPHOFKFGMN
{
public:
	// static const ::System::String* AIKCFCOOIGC; // 0x0
	// static const ::System::Int32 FNOFKNLMGPB = -0x1; // 0x0
	// static const ::System::Int32 JCAPMMEFIEP = -0x2; // 0x0
	::MoleMole::Config::ConfigInteractEntry_SelectCard* LJCBHDIOOEK; // 0x50
	::MoleMole::UIInLevelCardOptionsDialogPopWindowController* IDOJHIDEKDK; // 0x58
	::System::Boolean ABLAKMKODCM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKPNJGHPDA__CTOR_OFFSET))(this);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBKPNJGHPDA_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + OBKPNJGHPDA_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Boolean EJCPGPPHAHB(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBKPNJGHPDA_EJCPGPPHAHB_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}
};
