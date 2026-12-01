#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/LGBBKNNMBAD.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_GHOSTLAYOUT_AHJKIFLKKND_OFFSET UNITYSDK_OFFSET(0x13D15850)
#define MOLEMOLE_GHOSTLAYOUT_CJEOJPEHEAN_OFFSET UNITYSDK_OFFSET(0x13D15D40)
#define MOLEMOLE_GHOSTLAYOUT_DLOHJIHCACL_OFFSET UNITYSDK_OFFSET(0x13D15600)
#define MOLEMOLE_GHOSTLAYOUT_GET_GHOSTCOUNT_OFFSET UNITYSDK_OFFSET(0x13D153B0)
#define MOLEMOLE_GHOSTLAYOUT_HHLHJKLBACO_OFFSET UNITYSDK_OFFSET(0x13D15520)
#define MOLEMOLE_GHOSTLAYOUT_JEKNHKBINPB_OFFSET UNITYSDK_OFFSET(0x13D15460)
#define MOLEMOLE_GHOSTLAYOUT_NOGNPKCIDMG_OFFSET UNITYSDK_OFFSET(0x13D15580)
#define MOLEMOLE_GHOSTLAYOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x13D15400)

namespace MoleMole
{
	inline static constexpr unsigned int GhostLayout_TypeDefinitionIndex = 67332;

	class GhostLayout : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* densityCurve; // 0x10
		::UnityEngine::AnimationCurve* depthOffsetCurve; // 0x18
		::Il2CppArray<::UnityEngine::Vector2>* _directions; // 0x20
		::Il2CppArray<::System::Single>* _normalizedDistances; // 0x28
		::Il2CppArray<::System::Single>* _depthFactors; // 0x30
		::System::Int32 _builtDirectionCount; // 0x38
		::System::Int32 _builtPerDirection; // 0x3C
		::System::Single _builtRotationOffset; // 0x40
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* _builtDensityCurve; // 0x48
		::UnityEngine::AnimationCurve* _builtDepthOffsetCurve; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTLAYOUT__CTOR_OFFSET))(this);
		}

		::System::Int32 get_GhostCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTLAYOUT_GET_GHOSTCOUNT_OFFSET))(this);
		}

		::System::Single JEKNHKBINPB(::System::Int32 MLFEAOCDLII)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTLAYOUT_JEKNHKBINPB_OFFSET))(this, MLFEAOCDLII);
		}

		::System::Boolean NOGNPKCIDMG(::System::Int32 GFFMHPMPOKP)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTLAYOUT_NOGNPKCIDMG_OFFSET))(this, GFFMHPMPOKP);
		}

		::System::Boolean HHLHJKLBACO(::System::Int32 MLFEAOCDLII)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTLAYOUT_HHLHJKLBACO_OFFSET))(this, MLFEAOCDLII);
		}

		::UnityEngine::Vector3 DLOHJIHCACL(::System::Int32 MLFEAOCDLII, ::LGBBKNNMBAD GDEPMPCJAEA, ::System::Single JGBDKKHOAJJ, ::System::Single LPGMBHLGNKF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::LGBBKNNMBAD, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTLAYOUT_DLOHJIHCACL_OFFSET))(this, MLFEAOCDLII, GDEPMPCJAEA, JGBDKKHOAJJ, LPGMBHLGNKF);
		}

		::System::Void AHJKIFLKKND(::System::Int32 HHKJDCEAMKI, ::System::Int32 KGFBNMNJMEJ, ::System::Single JJMOHLLKGNP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTLAYOUT_AHJKIFLKKND_OFFSET))(this, HHKJDCEAMKI, KGFBNMNJMEJ, JJMOHLLKGNP);
		}

		::System::Boolean CJEOJPEHEAN(::System::Int32 HHKJDCEAMKI, ::System::Int32 KGFBNMNJMEJ, ::System::Single JJMOHLLKGNP, ::System::Boolean& CEBFDGBOAMG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTLAYOUT_CJEOJPEHEAN_OFFSET))(this, HHKJDCEAMKI, KGFBNMNJMEJ, JJMOHLLKGNP, CEBFDGBOAMG);
		}
	};
}
