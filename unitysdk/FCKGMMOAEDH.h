#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/KGOKDIECPKF.h"
#include "unitysdk/System/Object.h"

class EPJBAOAMOKJ;
class JFGNGOFFKLB;
class PMAFOHCKOLP;
namespace MoleMole { class ConfigUICameraTimelineData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define FCKGMMOAEDH_EGPEEBJDMJK_OFFSET UNITYSDK_OFFSET(0x19A73060)
#define FCKGMMOAEDH_GLBPGCAKENG_OFFSET UNITYSDK_OFFSET(0x19A72EF0)
#define FCKGMMOAEDH_KKNJBLGPJEK_OFFSET UNITYSDK_OFFSET(0x19A73500)
#define FCKGMMOAEDH_MLGINKCNCNG_OFFSET UNITYSDK_OFFSET(0x19A73340)
#define FCKGMMOAEDH_MNDBJCIEJNJ_OFFSET UNITYSDK_OFFSET(0x19A733A0)
#define FCKGMMOAEDH_MPGNPHKEKOK_OFFSET UNITYSDK_OFFSET(0x19A73470)
#define FCKGMMOAEDH_ONALFLPPDED_OFFSET UNITYSDK_OFFSET(0x19A731A0)
#define FCKGMMOAEDH_ONBDLLKFIGO_OFFSET UNITYSDK_OFFSET(0x19A73100)
#define FCKGMMOAEDH_PPJEBJHECEI_OFFSET UNITYSDK_OFFSET(0x19A73400)
#define FCKGMMOAEDH__CTOR_OFFSET UNITYSDK_OFFSET(0x19A72E80)

inline static constexpr unsigned int FCKGMMOAEDH_TypeDefinitionIndex = 83203;

class FCKGMMOAEDH : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle GBKMIFKCJAJ; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* CHIMOKDCFID; // 0x30
	::PMAFOHCKOLP* PONMGIEJCEM; // 0x38
	::PMAFOHCKOLP* ELBDBMJLIDL; // 0x40
	::JFGNGOFFKLB* OCGJKCOFDIG; // 0x48
	::MoleMole::ConfigUICameraTimelineData* LHJFODDFJEB; // 0x50
	::System::Int32 BIOCAHKFBAA; // 0x58
	::KGOKDIECPKF CAMGFJBBMOJ; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKGMMOAEDH__CTOR_OFFSET))(this);
	}

	::System::Void GLBPGCAKENG(::EPJBAOAMOKJ* BPMABEPHFDP)
	{
		return ((::System::Void(*)(::PVOID, ::EPJBAOAMOKJ*))((::PBYTE)hIl2Cpp + FCKGMMOAEDH_GLBPGCAKENG_OFFSET))(this, BPMABEPHFDP);
	}

	::System::Void ONBDLLKFIGO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKGMMOAEDH_ONBDLLKFIGO_OFFSET))(this);
	}

	::System::Void EGPEEBJDMJK(::System::Collections::Generic::List_1<::System::String*>* CHIMOKDCFID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + FCKGMMOAEDH_EGPEEBJDMJK_OFFSET))(this, CHIMOKDCFID);
	}

	::System::Void ONALFLPPDED(::System::String* CNBHKDKNNEM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FCKGMMOAEDH_ONALFLPPDED_OFFSET))(this, CNBHKDKNNEM);
	}

	::System::Void MNDBJCIEJNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKGMMOAEDH_MNDBJCIEJNJ_OFFSET))(this);
	}

	::System::Void PPJEBJHECEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKGMMOAEDH_PPJEBJHECEI_OFFSET))(this);
	}

	::System::Void MPGNPHKEKOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKGMMOAEDH_MPGNPHKEKOK_OFFSET))(this);
	}

	::System::Void MLGINKCNCNG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKGMMOAEDH_MLGINKCNCNG_OFFSET))(this);
	}

	::System::Void KKNJBLGPJEK(::UnityEngine::Transform* BBJKGBDMNJE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FCKGMMOAEDH_KKNJBLGPJEK_OFFSET))(this, BBJKGBDMNJE);
	}
};
