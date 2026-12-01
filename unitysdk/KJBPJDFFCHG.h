#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoEffectPluginConstantScreenSize; }
namespace MoleMole { class MonoEffectPluginFollowCamera; }
namespace UnityEngine { class Transform; }

#define KJBPJDFFCHG_CBKLEJCBEGL_1_OFFSET UNITYSDK_OFFSET(0x1A6E4070)
#define KJBPJDFFCHG_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1A6E3F60)
#define KJBPJDFFCHG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1A6E3ED0)
#define KJBPJDFFCHG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1A6E3DB0)
#define KJBPJDFFCHG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1A6E3FB0)
#define KJBPJDFFCHG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1A6E3CC0)
#define KJBPJDFFCHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A6E3E00)
#define KJBPJDFFCHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6E3E80)

inline static constexpr unsigned int KJBPJDFFCHG_TypeDefinitionIndex = 75581;

class KJBPJDFFCHG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xC0; // 0x0
	::MoleMole::MonoEffectPluginConstantScreenSize* HABIOJAGHPC; // 0x48
	::UnityEngine::Transform* BJCLILBHHAO; // 0x50
	::UnityEngine::Transform* ANEPNNMNPNA; // 0x58
	::MoleMole::MonoEffectPluginFollowCamera* BKGFKBIIHOF; // 0x60
	::UnityEngine::Vector2 ILJCFCBCOFA; // 0x68
	::System::Single LEBBDOAOIPL; // 0x70
	::UnityEngine::Vector3 MCDAABDHNDP; // 0x74
	::System::Boolean LFOLLNJCHOM; // 0x80
	::System::Boolean IHBOKOIFFAB; // 0x81
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 GMCMPAPGBAB; // 0x84
	::UnityEngine::Vector3 DIJCNOGGFFE; // 0x90
	::System::Single CIPPDFADKOF; // 0x9C
	::UnityEngine::Vector2 FPMIDDOHBBL; // 0xA0
	::System::Single NJMKDBMOCAK; // 0xA8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJBPJDFFCHG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJBPJDFFCHG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJBPJDFFCHG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJBPJDFFCHG_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJBPJDFFCHG_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::MonoEffectPluginFollowCamera* EGEIABOOBEM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginFollowCamera*))((::PBYTE)hIl2Cpp + KJBPJDFFCHG_CBKLEJCBEGL_OFFSET))(this, EGEIABOOBEM);
	}

	static ::KJBPJDFFCHG* GNKOMIEMKDG()
	{
		return ((::KJBPJDFFCHG*(*)())((::PBYTE)hIl2Cpp + KJBPJDFFCHG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CBKLEJCBEGL_1(::MoleMole::MonoEffectPluginConstantScreenSize* BLPMPHMJPEA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginConstantScreenSize*))((::PBYTE)hIl2Cpp + KJBPJDFFCHG_CBKLEJCBEGL_1_OFFSET))(this, BLPMPHMJPEA);
	}
};
