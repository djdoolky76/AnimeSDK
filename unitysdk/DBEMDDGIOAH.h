#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFCGCNNGGPP.h"
#include "unitysdk/PEGOMBGCECD.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigNewbie_HighLightData; }
namespace MoleMole { class ConfigNewbie_TargetPath; }
namespace MoleMole { class UIBaseController; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIButtonBase; }

#define DBEMDDGIOAH_AAPCNOHMHLE_OFFSET UNITYSDK_OFFSET(0x1325B280)
#define DBEMDDGIOAH_EAFNIJDFHNA_OFFSET UNITYSDK_OFFSET(0x1325BAA0)
#define DBEMDDGIOAH_IJJCKBPOFNI_OFFSET UNITYSDK_OFFSET(0x1325B2A0)
#define DBEMDDGIOAH_NEIELFHPHFD_OFFSET UNITYSDK_OFFSET(0x1325BD00)
#define DBEMDDGIOAH_NEKGPOPIHHG_OFFSET UNITYSDK_OFFSET(0x1325B290)
#define DBEMDDGIOAH_NIEBGMFAMIF_OFFSET UNITYSDK_OFFSET(0x1325B2B0)
#define DBEMDDGIOAH_PDFNNDBHGEL_OFFSET UNITYSDK_OFFSET(0x1325BD10)
#define DBEMDDGIOAH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1325B1B0)
#define DBEMDDGIOAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1325B100)

inline static constexpr unsigned int DBEMDDGIOAH_TypeDefinitionIndex = 86061;

class DBEMDDGIOAH : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UIButtonBase* NIGGGAHNCIH; // 0x10
	::MoleMole::UIBaseController* _CEBFLOJNPEA_k__BackingField; // 0x18
	::MoleMole::ConfigNewbie_TargetPath* HEECIIONKJC; // 0x20
	::UnityEngine::GameObject* BJMGBPPHNCH; // 0x28
	::System::String* HGGDOJDMCBE; // 0x30
	::MoleMole::UIBaseController* NGNGEECAJKF; // 0x38
	::PEGOMBGCECD EDLHIBBHHIK; // 0x40
	::System::Boolean APBKAELIKEB; // 0x44
	::System::Boolean MDNJHMEPGPP; // 0x45
	::System::Boolean _EKMFMEICKKO_k__BackingField; // 0x46
	::System::Boolean PMBLFGCMKIF; // 0x47

	::System::Void _ctor(::MoleMole::ConfigNewbie_TargetPath* HBJOMBHDEDL, ::MoleMole::UIBaseController* MEFDFALCAME)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigNewbie_TargetPath*, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + DBEMDDGIOAH__CTOR_OFFSET))(this, HBJOMBHDEDL, MEFDFALCAME);
	}

	::System::Void _ctor_1(::MoleMole::ConfigNewbie_HighLightData* HBJOMBHDEDL, ::MoleMole::UIBaseController* MEFDFALCAME)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigNewbie_HighLightData*, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + DBEMDDGIOAH__CTOR_1_OFFSET))(this, HBJOMBHDEDL, MEFDFALCAME);
	}

	::System::Void AAPCNOHMHLE(::MoleMole::UIBaseController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + DBEMDDGIOAH_AAPCNOHMHLE_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::ConfigNewbie_TargetPath* NEKGPOPIHHG()
	{
		return ((::MoleMole::ConfigNewbie_TargetPath*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEMDDGIOAH_NEKGPOPIHHG_OFFSET))(this);
	}

	::MoleMole::UIBaseController* IJJCKBPOFNI()
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEMDDGIOAH_IJJCKBPOFNI_OFFSET))(this);
	}

	::System::Boolean NIEBGMFAMIF(::FFCGCNNGGPP& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::FFCGCNNGGPP&))((::PBYTE)hIl2Cpp + DBEMDDGIOAH_NIEBGMFAMIF_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Boolean EAFNIJDFHNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEMDDGIOAH_EAFNIJDFHNA_OFFSET))(this);
	}

	::System::Void NEIELFHPHFD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBEMDDGIOAH_NEIELFHPHFD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PDFNNDBHGEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEMDDGIOAH_PDFNNDBHGEL_OFFSET))(this);
	}
};
