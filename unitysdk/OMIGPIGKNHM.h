#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Cubemap; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define OMIGPIGKNHM_AOMBIBAIPPM_OFFSET UNITYSDK_OFFSET(0x1C5C8010)
#define OMIGPIGKNHM_EKHJLMNHAIP_OFFSET UNITYSDK_OFFSET(0x1C5C9160)
#define OMIGPIGKNHM_EPAPPHENANA_OFFSET UNITYSDK_OFFSET(0x1C5C7F60)
#define OMIGPIGKNHM_KONFMFAJMDG_OFFSET UNITYSDK_OFFSET(0x1C5C8000)
#define OMIGPIGKNHM_MEAJAAFLMBD_OFFSET UNITYSDK_OFFSET(0x1C5C80C0)
#define OMIGPIGKNHM_MGPOJNAIGKJ_OFFSET UNITYSDK_OFFSET(0x1C5C93D0)
#define OMIGPIGKNHM_NCBMANLKNME_OFFSET UNITYSDK_OFFSET(0x1C5C9150)
#define OMIGPIGKNHM_OIPAGIHDCAP_OFFSET UNITYSDK_OFFSET(0x1C5C8530)
#define OMIGPIGKNHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C7F50)

inline static constexpr unsigned int OMIGPIGKNHM_TypeDefinitionIndex = 61517;

class OMIGPIGKNHM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* PGFDCNOHLHK; // 0x10
	::UnityEngine::GameObject* MFCADNLOCAJ; // 0x18
	::Foundation::AssetPath CPBGNHNKNFP; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* GIIONOKEHOE; // 0x30
	::UnityEngine::GameObject* MJBHMDKENGL; // 0x38
	::Foundation::AssetPath DFPNFFFHEEF; // 0x40
	::System::Boolean NNBEFFJAPCG; // 0x50
	::System::Boolean JMEFKPJODPG; // 0x51
	::System::Boolean CDJDECKBFMH; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 FJAJDDEOEKB; // 0x54
	::MoleMole::Config::EntityType JDOPGMAFLKO; // 0x58
	::System::UInt32 CCENMDNPPIG; // 0x5C
	::System::Boolean GKMJDGPJCMD; // 0x60
	::System::Boolean JJPDKGPMPLL; // 0x61
	::System::Byte _padding1[0x2];
	::System::UInt32 IINFGLEGKMO; // 0x64
	::System::Int32 IEDJGJNHILM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIGPIGKNHM__CTOR_OFFSET))(this);
	}

	::System::Void EPAPPHENANA(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OMIGPIGKNHM_EPAPPHENANA_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* KONFMFAJMDG()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIGPIGKNHM_KONFMFAJMDG_OFFSET))(this);
	}

	::System::Void AOMBIBAIPPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIGPIGKNHM_AOMBIBAIPPM_OFFSET))(this);
	}

	::System::Void MEAJAAFLMBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIGPIGKNHM_MEAJAAFLMBD_OFFSET))(this);
	}

	::System::Void OIPAGIHDCAP(::UnityEngine::Color FMPOIEBNLFK, ::System::Single JMAPMNEBDEO, ::UnityEngine::Quaternion AKGLNEIJBMM, ::UnityEngine::Color CPPCKEJIKCF, ::UnityEngine::Cubemap* FFFABHDLINH, ::System::Single HBMFPCFPKMO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::System::Single, ::UnityEngine::Quaternion, ::UnityEngine::Color, ::UnityEngine::Cubemap*, ::System::Single))((::PBYTE)hIl2Cpp + OMIGPIGKNHM_OIPAGIHDCAP_OFFSET))(this, FMPOIEBNLFK, JMAPMNEBDEO, AKGLNEIJBMM, CPPCKEJIKCF, FFFABHDLINH, HBMFPCFPKMO);
	}

	::UnityEngine::GameObject* NCBMANLKNME()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIGPIGKNHM_NCBMANLKNME_OFFSET))(this);
	}

	::System::Void EKHJLMNHAIP(::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMIGPIGKNHM_EKHJLMNHAIP_OFFSET))(this, IDHKCLCPPFK);
	}

	::System::Void MGPOJNAIGKJ(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OMIGPIGKNHM_MGPOJNAIGKJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
