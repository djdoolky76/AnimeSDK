#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Animator; }

#define HPMMEHDOHHG_ADDPBOPGAAG_OFFSET UNITYSDK_OFFSET(0x18B27020)
#define HPMMEHDOHHG_DPMBNPALGKH_OFFSET UNITYSDK_OFFSET(0x18B26DF0)
#define HPMMEHDOHHG_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x18B26A60)
#define HPMMEHDOHHG_EMAFAEPGOIG_OFFSET UNITYSDK_OFFSET(0x18B26D30)
#define HPMMEHDOHHG_EMDDEKGBKDO_OFFSET UNITYSDK_OFFSET(0x18B265A0)
#define HPMMEHDOHHG_GFLAKKIHCIF_OFFSET UNITYSDK_OFFSET(0x18B269E0)
#define HPMMEHDOHHG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x18B25DD0)
#define HPMMEHDOHHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B26CC0)
#define HPMMEHDOHHG__CTOR_OFFSET UNITYSDK_OFFSET(0x18B26CB0)

inline static constexpr unsigned int HPMMEHDOHHG_TypeDefinitionIndex = 81746;

class HPMMEHDOHHG : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_BBIOPCMGBMD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HPMMEHDOHHG_TypeDefinitionIndex)->GetStaticField(0x15110);
	}
	static ::System::Int32* StaticGet_BIPMGPHBCEG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HPMMEHDOHHG_TypeDefinitionIndex)->GetStaticField(0x15114);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LKLDKBJLHIN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HPMMEHDOHHG_TypeDefinitionIndex)->GetStaticField(0x15118);
	}
	// static const ::System::Int32 ILDGNJBFCMK = 0x1; // 0x0
	// static const ::System::Int32 DPKOGMMNOLP = 0x2; // 0x0
	// static const ::System::Int32 BFJAAIOKOEE = 0x3; // 0x0
	// static const ::System::String* GCIOJMLPPHL; // 0x0
	// static const ::System::Int32 NOLELGMOBKF = 0xA; // 0x0
	::MoleMole::EntityHandle LHANDAFOLNN; // 0x10
	::UnityEngine::Animator* HCPIPDOKDKM; // 0x20
	::System::Threading::CancellationTokenSource* EINOFHKCMGJ; // 0x28
	::System::Boolean ENEHNPNKOMJ; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 DFCEBGNGPDO; // 0x34
	::UnityEngine::Vector3 EBCGBJJOGMC; // 0x38
	::System::Int32 GENBGGPGNOM; // 0x44
	::UnityEngine::Vector3 KEEAOKKEBJL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMMEHDOHHG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPMMEHDOHHG__CCTOR_OFFSET))();
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMMEHDOHHG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMMEHDOHHG_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Boolean EMAFAEPGOIG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMMEHDOHHG_EMAFAEPGOIG_OFFSET))(this);
	}

	::System::Boolean ADDPBOPGAAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMMEHDOHHG_ADDPBOPGAAG_OFFSET))(this);
	}

	::System::Int32 DPMBNPALGKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMMEHDOHHG_DPMBNPALGKH_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid GFLAKKIHCIF(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HPMMEHDOHHG_GFLAKKIHCIF_OFFSET))(this, HPLJDHIECCI);
	}

	::System::Void EMDDEKGBKDO(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HPMMEHDOHHG_EMDDEKGBKDO_OFFSET))(this, AENKGJDGGCL);
	}
};
