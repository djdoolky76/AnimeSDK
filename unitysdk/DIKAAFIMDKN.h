#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Threading { class CancellationTokenSource; }

#define DIKAAFIMDKN_DPMBNPALGKH_OFFSET UNITYSDK_OFFSET(0x15BC2B00)
#define DIKAAFIMDKN_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x15BC2690)
#define DIKAAFIMDKN_EMAFAEPGOIG_OFFSET UNITYSDK_OFFSET(0x15BC2A50)
#define DIKAAFIMDKN_EMDDEKGBKDO_OFFSET UNITYSDK_OFFSET(0x15BC23A0)
#define DIKAAFIMDKN_GFLAKKIHCIF_OFFSET UNITYSDK_OFFSET(0x15BC2610)
#define DIKAAFIMDKN_KEOHABCDCBE_OFFSET UNITYSDK_OFFSET(0x15BC2A20)
#define DIKAAFIMDKN_OCDPMBBFCMO_OFFSET UNITYSDK_OFFSET(0x15BC2D30)
#define DIKAAFIMDKN_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x15BC1BB0)
#define DIKAAFIMDKN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BC29E0)
#define DIKAAFIMDKN__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC29D0)

inline static constexpr unsigned int DIKAAFIMDKN_TypeDefinitionIndex = 89647;

class DIKAAFIMDKN : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DLLHIDAPJLP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DIKAAFIMDKN_TypeDefinitionIndex)->GetStaticField(0x12370);
	}
	// static const ::System::Int32 ILDGNJBFCMK = 0x1; // 0x0
	// static const ::System::Int32 DPKOGMMNOLP = 0x2; // 0x0
	// static const ::System::Int32 BFJAAIOKOEE = 0x3; // 0x0
	// static const ::System::String* GCIOJMLPPHL; // 0x0
	// static const ::System::Int32 NOLELGMOBKF = 0xA; // 0x0
	::System::Threading::CancellationTokenSource* EINOFHKCMGJ; // 0x10
	::MoleMole::EntityHandle LHANDAFOLNN; // 0x18
	::UnityEngine::Vector3 EBCGBJJOGMC; // 0x28
	::UnityEngine::Vector3 KEEAOKKEBJL; // 0x34
	::System::Int32 GENBGGPGNOM; // 0x40
	::System::Int32 DFCEBGNGPDO; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKAAFIMDKN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIKAAFIMDKN__CCTOR_OFFSET))();
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_EDBCNNNPDBA_OFFSET))(this);
	}

	static ::System::Void EMDDEKGBKDO(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_EMDDEKGBKDO_OFFSET))(AENKGJDGGCL);
	}

	::System::Boolean KEOHABCDCBE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_KEOHABCDCBE_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> EMAFAEPGOIG(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_EMAFAEPGOIG_OFFSET))(this, HPLJDHIECCI);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid GFLAKKIHCIF(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_GFLAKKIHCIF_OFFSET))(this, HPLJDHIECCI);
	}

	::System::Int32 DPMBNPALGKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_DPMBNPALGKH_OFFSET))(this);
	}

	::System::Int32 OCDPMBBFCMO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_OCDPMBBFCMO_OFFSET))(this, HNKPIJBBEMN);
	}
};
