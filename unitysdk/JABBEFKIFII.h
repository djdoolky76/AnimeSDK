#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/KKGLEKGOMPJ.h"
#include "unitysdk/MoleMole/Config/EtherEyesFixConfig.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectConfig.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectOverrideConfig.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectSize.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class EtherEyesOutlineRenderer;
class FMMBIACECMF;
namespace DG::Tweening { class Tweener; }
namespace MoleMole { class EtherEyesRibbonGenerator; }
namespace MoleMole { class MonoAnimatorPlaybackPlugin; }
namespace MoleMole::Config { class EtherEyesObjectTrait; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define JABBEFKIFII_BLOEEFIIKDE_OFFSET UNITYSDK_OFFSET(0x1CB52350)
#define JABBEFKIFII_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1CB52B00)
#define JABBEFKIFII_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1CB52260)
#define JABBEFKIFII_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1CB52A70)
#define JABBEFKIFII_JNJIGCHIAMA_OFFSET UNITYSDK_OFFSET(0x1CB52640)
#define JABBEFKIFII_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1CB524B0)
#define JABBEFKIFII_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1CB51BA0)
#define JABBEFKIFII__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB522B0)
#define JABBEFKIFII__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB52330)

inline static constexpr unsigned int JABBEFKIFII_TypeDefinitionIndex = 57566;

class JABBEFKIFII : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xC8; // 0x0
	::MoleMole::EntityHandle HPCPHMPHDBO; // 0x48
	::System::String* EMMLALHEMJO; // 0x58
	::DG::Tweening::Tweener* BGHHPPOBDIK; // 0x60
	::UnityEngine::Material* HFGAKLIHGPJ; // 0x68
	::Foundation::AssetRequestHandle GOPAJPALEOK; // 0x70
	::DG::Tweening::Tweener* EMDFANKNGCP; // 0x90
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* GDHBDFLHKPI; // 0x98
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* KGNCFKMMFDL; // 0xA0
	::MoleMole::MonoAnimatorPlaybackPlugin* PLMIFDPHCHP; // 0xA8
	::DG::Tweening::Tweener* DAEEGNNGOHH; // 0xB0
	::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* JNEMAPGLNKB; // 0xB8
	::DG::Tweening::Tweener* COGHGNGDFIE; // 0xC0
	::System::Collections::Generic::List_1<::MoleMole::EtherEyesRibbonGenerator*>* NEFDGPJMDIN; // 0xC8
	::MoleMole::Config::EtherEyesFixConfig CBKCOFAKKPH; // 0xD0
	::EtherEyesOutlineRenderer* OABKPJIKCGD; // 0xF8
	::DG::Tweening::Tweener* ILGEKBKPCPG; // 0x100
	::UnityEngine::Material* EEJLDNGFGPL; // 0x108
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* EGOLEOKKKHB; // 0x110
	::MoleMole::EntityHandle BFEMMOMKEBI; // 0x118
	::MoleMole::Config::EtherEyesObjectSize NPMIBHGNKJM; // 0x128
	::System::Boolean HEBPDMFIFOH; // 0x12C
	::System::Boolean NLOBKIMAADE; // 0x12D
	::System::Boolean CNOMNNILGBL; // 0x12E
	::System::Boolean LBEKGJEAKBG; // 0x12F
	::System::Boolean APLMLHLJDHA; // 0x130
	::System::Boolean IMLCLPPLLIE; // 0x131
	::System::Boolean APKNFFEOCPJ; // 0x132
	::System::Boolean GFEHLPIBAAL; // 0x133
	::System::Boolean ALOIBAFFCKG; // 0x134
	::MoleMole::Config::EtherEyesObjectOverrideConfig JJPBCJCHFOL; // 0x135
	::System::Boolean AIGCGLNNINL; // 0x138
	::System::Boolean PJJAEGLIEJD; // 0x139
	::System::Boolean LOHAILLEOMJ; // 0x13A
	::System::Byte _padding0[0x1];
	::System::Single CCKNAHOFKPM; // 0x13C
	::MoleMole::Config::EtherEyesObjectConfig JBHJOBMADOM; // 0x140
	::System::Single OKBJIOCLIND; // 0x158
	::System::Single DCJONJBFCIM; // 0x15C
	::KKGLEKGOMPJ LBPIIBMIKOP; // 0x160
	::System::Single AELAOAJJMIO; // 0x164

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JABBEFKIFII__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABBEFKIFII__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABBEFKIFII_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JABBEFKIFII_GETCLASSID_OFFSET))(this);
	}

	::System::Void BLOEEFIIKDE(::FMMBIACECMF* NEJNNMMOANL)
	{
		return ((::System::Void(*)(::PVOID, ::FMMBIACECMF*))((::PBYTE)hIl2Cpp + JABBEFKIFII_BLOEEFIIKDE_OFFSET))(this, NEJNNMMOANL);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::EtherEyesObjectTrait* NEJNNMMOANL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EtherEyesObjectTrait*))((::PBYTE)hIl2Cpp + JABBEFKIFII_KBMCCJFGBFI_OFFSET))(this, NEJNNMMOANL);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* JNJIGCHIAMA()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Collider*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JABBEFKIFII_JNJIGCHIAMA_OFFSET))(this);
	}

	static ::JABBEFKIFII* GNKOMIEMKDG()
	{
		return ((::JABBEFKIFII*(*)())((::PBYTE)hIl2Cpp + JABBEFKIFII_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JABBEFKIFII_DIOHMLKHOHL_OFFSET))(this);
	}
};
