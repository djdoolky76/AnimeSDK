#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOBJICCFPNP.h"
#include "unitysdk/MoleMole/InteractantTagListEntry.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class InteractTraitDataGlobal; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPFMKGEICHB_AHMCECAHCMO_BCNENABOEND_OFFSET UNITYSDK_OFFSET(0x1205A930)
#define NPFMKGEICHB_AHMCECAHCMO_BPBIEFGCLMJ_OFFSET UNITYSDK_OFFSET(0x1205A870)
#define NPFMKGEICHB_AHMCECAHCMO_FCLAGLHHHNO_OFFSET UNITYSDK_OFFSET(0x1205A6B0)
#define NPFMKGEICHB_AHMCECAHCMO_HENDNKINNIP_OFFSET UNITYSDK_OFFSET(0x1205A950)
#define NPFMKGEICHB_AHMCECAHCMO_KDBDPEMBBGF_OFFSET UNITYSDK_OFFSET(0x1205A810)
#define NPFMKGEICHB_AHMCECAHCMO_KGOKDEAEJNA_OFFSET UNITYSDK_OFFSET(0x1205A830)
#define NPFMKGEICHB_AHMCECAHCMO_LOLNLECHCDA_OFFSET UNITYSDK_OFFSET(0x1205A940)
#define NPFMKGEICHB_AHMCECAHCMO_MCLECKNALJJ_OFFSET UNITYSDK_OFFSET(0x1205A4D0)
#define NPFMKGEICHB_AHMCECAHCMO_MLDBMBLDMBF_OFFSET UNITYSDK_OFFSET(0x1205A770)
#define NPFMKGEICHB_AHMCECAHCMO_PNNCMNAGAII_OFFSET UNITYSDK_OFFSET(0x1205A820)
#define NPFMKGEICHB_AHMCECAHCMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1205A2B0)

inline static constexpr unsigned int NPFMKGEICHB_AHMCECAHCMO_TypeDefinitionIndex = 51968;

class NPFMKGEICHB_AHMCECAHCMO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* IDFFDMPMABH; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* NKMNCAONJOM; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::InteractantTagListEntry>* GIILPKDIJLD; // 0x20
	::System::Collections::Generic::List_1<::MoleMole::InteractantTagListEntry>* LAAPINPOIJC; // 0x28

	::System::Void _ctor(::MoleMole::InteractTraitDataGlobal* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InteractTraitDataGlobal*))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* FCLAGLHHHNO(::EOBJICCFPNP CMDMNHMNGOF)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID, ::EOBJICCFPNP))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_FCLAGLHHHNO_OFFSET))(this, CMDMNHMNGOF);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* MLDBMBLDMBF(::System::Collections::Generic::List_1<::MoleMole::InteractantTagListEntry>*& EFLDMFCPIEJ, ::EOBJICCFPNP EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::System::Collections::Generic::List_1<::MoleMole::InteractantTagListEntry>*&, ::EOBJICCFPNP))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_MLDBMBLDMBF_OFFSET))(EFLDMFCPIEJ, EDLHIBBHHIK);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MoleMole::InteractantTagListEntry>* KDBDPEMBBGF()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::InteractantTagListEntry>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_KDBDPEMBBGF_OFFSET))(this);
	}

	::System::Void MCLECKNALJJ(::System::Collections::Generic::List_1<::MoleMole::InteractantTagListEntry>*& KBOLAOHHOPB, ::System::Collections::Generic::List_1<::MoleMole::InteractantTagListEntry>*& KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::InteractantTagListEntry>*&, ::System::Collections::Generic::List_1<::MoleMole::InteractantTagListEntry>*&))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_MCLECKNALJJ_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MoleMole::InteractantTagListEntry>* PNNCMNAGAII()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::InteractantTagListEntry>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_PNNCMNAGAII_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* KGOKDEAEJNA()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_KGOKDEAEJNA_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* BPBIEFGCLMJ(::EOBJICCFPNP CMDMNHMNGOF)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID, ::EOBJICCFPNP))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_BPBIEFGCLMJ_OFFSET))(this, CMDMNHMNGOF);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* BCNENABOEND()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_BCNENABOEND_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* LOLNLECHCDA()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_LOLNLECHCDA_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* HENDNKINNIP()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFMKGEICHB_AHMCECAHCMO_HENDNKINNIP_OFFSET))(this);
	}
};
