#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBMLHIFOKCC_GGEBAONAPAE.h"
#include "unitysdk/System/ValueTuple_2.h"

class AGBPICKANMK;
class BNDJPKBKOGM;
class GNHEKMFJDAJ;
class IGIKKLCNBPI;
namespace MoleMole::ChessStateMachine { class ChessStateMachineConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBMLHIFOKCC_BIFCANAPIEL_OFFSET UNITYSDK_OFFSET(0x1A07D220)
#define JBMLHIFOKCC_CPPOOFBNAAL_OFFSET UNITYSDK_OFFSET(0x1A07CAF0)
#define JBMLHIFOKCC_DOKAKOMJHPA_OFFSET UNITYSDK_OFFSET(0x1A07D5C0)
#define JBMLHIFOKCC_JBODDIAOEHM_OFFSET UNITYSDK_OFFSET(0x1A07E270)
#define JBMLHIFOKCC_JKMNHAIFKNB_OFFSET UNITYSDK_OFFSET(0x1A07CE30)
#define JBMLHIFOKCC_SPAWN_OFFSET UNITYSDK_OFFSET(0x1A07CA90)
#define JBMLHIFOKCC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A07CD10)
#define JBMLHIFOKCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A07CD00)

inline static constexpr unsigned int JBMLHIFOKCC_TypeDefinitionIndex = 78182;

class JBMLHIFOKCC : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::IGIKKLCNBPI*>** StaticGet_GPMPOKPAFMI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::IGIKKLCNBPI*>**)Il2CppClass::FromTypeDefinitionIndex(JBMLHIFOKCC_TypeDefinitionIndex)->GetStaticField(0x4B1C0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::BNDJPKBKOGM*>** StaticGet_OCAAOKINPNP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::BNDJPKBKOGM*>**)Il2CppClass::FromTypeDefinitionIndex(JBMLHIFOKCC_TypeDefinitionIndex)->GetStaticField(0x4B1C8);
	}

	::System::Void _ctor(::MoleMole::ChessStateMachine::ChessStateMachineConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ChessStateMachine::ChessStateMachineConfig*))((::PBYTE)hIl2Cpp + JBMLHIFOKCC__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBMLHIFOKCC__CCTOR_OFFSET))();
	}

	::AGBPICKANMK* Spawn(::AGBPICKANMK* NPIPPOFFOLI, ::MoleMole::ChessStateMachine::ChessStateMachineConfig* KBOJIPPMPLP)
	{
		return ((::AGBPICKANMK*(*)(::PVOID, ::AGBPICKANMK*, ::MoleMole::ChessStateMachine::ChessStateMachineConfig*))((::PBYTE)hIl2Cpp + JBMLHIFOKCC_SPAWN_OFFSET))(this, NPIPPOFFOLI, KBOJIPPMPLP);
	}

	::System::Void JKMNHAIFKNB(::AGBPICKANMK* NPIPPOFFOLI, ::MoleMole::ChessStateMachine::ChessStateMachineConfig* EMBDEHHKAMM)
	{
		return ((::System::Void(*)(::PVOID, ::AGBPICKANMK*, ::MoleMole::ChessStateMachine::ChessStateMachineConfig*))((::PBYTE)hIl2Cpp + JBMLHIFOKCC_JKMNHAIFKNB_OFFSET))(this, NPIPPOFFOLI, EMBDEHHKAMM);
	}

	::AGBPICKANMK* CPPOOFBNAAL(::MoleMole::ChessStateMachine::ChessStateMachineConfig* FLJHBPOCBKN, ::AGBPICKANMK* NPIPPOFFOLI)
	{
		return ((::AGBPICKANMK*(*)(::PVOID, ::MoleMole::ChessStateMachine::ChessStateMachineConfig*, ::AGBPICKANMK*))((::PBYTE)hIl2Cpp + JBMLHIFOKCC_CPPOOFBNAAL_OFFSET))(this, FLJHBPOCBKN, NPIPPOFFOLI);
	}

	static ::System::Void BIFCANAPIEL(::MoleMole::ChessStateMachine::ChessStateMachineConfig* DALJHDCIHBM, ::AGBPICKANMK* MFBJEBKLFAH, ::JBMLHIFOKCC_GGEBAONAPAE& param_2)
	{
		return ((::System::Void(*)(::MoleMole::ChessStateMachine::ChessStateMachineConfig*, ::AGBPICKANMK*, ::JBMLHIFOKCC_GGEBAONAPAE&))((::PBYTE)hIl2Cpp + JBMLHIFOKCC_BIFCANAPIEL_OFFSET))(DALJHDCIHBM, MFBJEBKLFAH, param_2);
	}

	static ::System::ValueTuple_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::BNDJPKBKOGM*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::IGIKKLCNBPI*>*> JBODDIAOEHM(::MoleMole::ChessStateMachine::ChessStateMachineConfig* EMBDEHHKAMM, ::AGBPICKANMK* AHAGDCCFIPC)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::BNDJPKBKOGM*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::IGIKKLCNBPI*>*>(*)(::MoleMole::ChessStateMachine::ChessStateMachineConfig*, ::AGBPICKANMK*))((::PBYTE)hIl2Cpp + JBMLHIFOKCC_JBODDIAOEHM_OFFSET))(EMBDEHHKAMM, AHAGDCCFIPC);
	}

	::System::Void DOKAKOMJHPA(::GNHEKMFJDAJ* GKNPJIHGJJD, ::GNHEKMFJDAJ* MDDHAHPALNA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::BNDJPKBKOGM*>* OCAAOKINPNP, ::System::Collections::Generic::Dictionary_2<::System::String*, ::IGIKKLCNBPI*>* GPMPOKPAFMI, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* PADFKPKFOIP)
	{
		return ((::System::Void(*)(::PVOID, ::GNHEKMFJDAJ*, ::GNHEKMFJDAJ*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::BNDJPKBKOGM*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::IGIKKLCNBPI*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + JBMLHIFOKCC_DOKAKOMJHPA_OFFSET))(this, GKNPJIHGJJD, MDDHAHPALNA, OCAAOKINPNP, GPMPOKPAFMI, PADFKPKFOIP);
	}
};
