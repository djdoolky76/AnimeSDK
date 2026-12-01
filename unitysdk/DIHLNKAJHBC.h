#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/AI/NavMeshDataInstance.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/AI/NavMeshHit.h"
#include "unitysdk/UnityEngine/AI/NavMeshQueryFilter.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine { class Terrain; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::AI { class NavMeshData; }
namespace UnityEngine::AI { class NavMeshPath; }
namespace UnityEngine::AI { class NavMeshSurface; }

#define DIHLNKAJHBC_AKAANFCFFAK_OFFSET UNITYSDK_OFFSET(0x14304DE0)
#define DIHLNKAJHBC_BCLGIONGNFL_OFFSET UNITYSDK_OFFSET(0x143050C0)
#define DIHLNKAJHBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14303770)
#define DIHLNKAJHBC_DOFDCEDNCBN_OFFSET UNITYSDK_OFFSET(0x14306350)
#define DIHLNKAJHBC_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x14303730)
#define DIHLNKAJHBC_HPCHMDJFDLF_OFFSET UNITYSDK_OFFSET(0x14304590)
#define DIHLNKAJHBC_HPGIDDEOFJD_OFFSET UNITYSDK_OFFSET(0x14304CF0)
#define DIHLNKAJHBC_IJPPFLEKIEI_OFFSET UNITYSDK_OFFSET(0x14304630)
#define DIHLNKAJHBC_IKKMLKDEOKF_OFFSET UNITYSDK_OFFSET(0x14304CB0)
#define DIHLNKAJHBC_JPBPGLNCIFP_1_OFFSET UNITYSDK_OFFSET(0x14303B20)
#define DIHLNKAJHBC_JPBPGLNCIFP_2_OFFSET UNITYSDK_OFFSET(0x14304A40)
#define DIHLNKAJHBC_JPBPGLNCIFP_3_OFFSET UNITYSDK_OFFSET(0x14305D70)
#define DIHLNKAJHBC_JPBPGLNCIFP_4_OFFSET UNITYSDK_OFFSET(0x14306140)
#define DIHLNKAJHBC_JPBPGLNCIFP_OFFSET UNITYSDK_OFFSET(0x143039A0)
#define DIHLNKAJHBC_KAHCLLACOFJ_OFFSET UNITYSDK_OFFSET(0x14304FC0)
#define DIHLNKAJHBC_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x14303840)
#define DIHLNKAJHBC_KLOKEFHFNNK_OFFSET UNITYSDK_OFFSET(0x14303FC0)
#define DIHLNKAJHBC_MFIMBPMFJHD_OFFSET UNITYSDK_OFFSET(0x14303E90)
#define DIHLNKAJHBC_ONCREATE_OFFSET UNITYSDK_OFFSET(0x143037C0)
#define DIHLNKAJHBC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14303940)
#define DIHLNKAJHBC__CTOR_OFFSET UNITYSDK_OFFSET(0x14303880)

inline static constexpr unsigned int DIHLNKAJHBC_TypeDefinitionIndex = 42353;

class DIHLNKAJHBC
{
public:
	static ::System::Int32* StaticGet_HLFPNAMFFGJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DIHLNKAJHBC_TypeDefinitionIndex)->GetStaticField(0xF670);
	}
	static ::System::Int32* StaticGet_DNCGNBNJEHP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DIHLNKAJHBC_TypeDefinitionIndex)->GetStaticField(0xF674);
	}
	static ::System::Single* StaticGet_GKMGNHPPHGF()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(DIHLNKAJHBC_TypeDefinitionIndex)->GetStaticField(0xF678);
	}
	// static const ::System::Single HICBNNMOFGE; // 0x0
	::UnityEngine::AI::NavMeshData* KJHPKAPNDJM; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Terrain*>* LCDEOBGOCOB; // 0x18
	::UnityEngine::AI::NavMeshPath* MBIEDFMECIF; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* BEJJEKJBNNO; // 0x28
	::UnityEngine::AsyncOperation* BIHGLFIFIHL; // 0x30
	::UnityEngine::Transform* FLMBHOFPEPN; // 0x38
	::UnityEngine::AI::NavMeshSurface* FIPPMHLPENF; // 0x40
	::UnityEngine::AI::NavMeshDataInstance NEMLJHIEECM; // 0x48
	::System::Boolean BBPDDIAAEKH; // 0x4C
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 LJGNIIMBAMA; // 0x50
	::UnityEngine::Bounds HGHKDPLIMJA; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHLNKAJHBC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIHLNKAJHBC__CCTOR_OFFSET))();
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_ONCREATE_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Boolean JPBPGLNCIFP(::UnityEngine::AI::NavMeshPath* OBHDEIJNOEG, ::UnityEngine::Vector3 JCPIMFIAOIE, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& PNMFOKAHPHG, ::Il2CppArray<::UnityEngine::Vector3>*& IPKHLEFGPFM, ::System::Single FEFAFNKMMIE)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AI::NavMeshPath*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::Il2CppArray<::UnityEngine::Vector3>*&, ::System::Single))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_JPBPGLNCIFP_OFFSET))(this, OBHDEIJNOEG, JCPIMFIAOIE, DKGIAAKCDAO, PNMFOKAHPHG, IPKHLEFGPFM, FEFAFNKMMIE);
	}

	::UnityEngine::Vector3 MFIMBPMFJHD(::UnityEngine::Vector3 ONFHHJELJBN, ::UnityEngine::Vector3 FLKGDDBMNHJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_MFIMBPMFJHD_OFFSET))(this, ONFHHJELJBN, FLKGDDBMNHJ);
	}

	::System::Boolean JPBPGLNCIFP_1(::UnityEngine::AI::NavMeshPath* OBHDEIJNOEG, ::UnityEngine::Vector3 JCPIMFIAOIE, ::UnityEngine::Vector3 DKGIAAKCDAO, ::UnityEngine::AI::NavMeshQueryFilter PPLHJFICGHP, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& PNMFOKAHPHG, ::Il2CppArray<::UnityEngine::Vector3>*& IPKHLEFGPFM, ::System::Single FEFAFNKMMIE)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AI::NavMeshPath*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshQueryFilter, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::Il2CppArray<::UnityEngine::Vector3>*&, ::System::Single))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_JPBPGLNCIFP_1_OFFSET))(this, OBHDEIJNOEG, JCPIMFIAOIE, DKGIAAKCDAO, PPLHJFICGHP, PNMFOKAHPHG, IPKHLEFGPFM, FEFAFNKMMIE);
	}

	::UnityEngine::Bounds KLOKEFHFNNK(::UnityEngine::Matrix4x4 HCAFNNCCBEP, ::UnityEngine::Bounds MIJLKKJLKDH)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_KLOKEFHFNNK_OFFSET))(this, HCAFNNCCBEP, MIJLKKJLKDH);
	}

	::System::Void IJPPFLEKIEI(::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_IJPPFLEKIEI_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Boolean JPBPGLNCIFP_2(::UnityEngine::AI::NavMeshPath* OBHDEIJNOEG, ::UnityEngine::Vector3 JCPIMFIAOIE, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Single FEFAFNKMMIE, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AI::NavMeshPath*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_JPBPGLNCIFP_2_OFFSET))(this, OBHDEIJNOEG, JCPIMFIAOIE, DKGIAAKCDAO, FEFAFNKMMIE, FMEJAEHMNJP);
	}

	::System::Void IKKMLKDEOKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_IKKMLKDEOKF_OFFSET))(this);
	}

	::System::Single HPGIDDEOFJD(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG)
	{
		return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_HPGIDDEOFJD_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Boolean AKAANFCFFAK(::UnityEngine::Vector3 EBKGPMLKNLE, ::UnityEngine::Vector3& JHMOOOOAICK, ::System::Single BJNNJGHIOMM, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_AKAANFCFFAK_OFFSET))(this, EBKGPMLKNLE, JHMOOOOAICK, BJNNJGHIOMM, FMEJAEHMNJP);
	}

	::UnityEngine::Bounds BCLGIONGNFL(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* AEIFBMNDJBD)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_BCLGIONGNFL_OFFSET))(this, AEIFBMNDJBD);
	}

	::UnityEngine::Vector3 HPCHMDJFDLF(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_HPCHMDJFDLF_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Boolean JPBPGLNCIFP_3(::UnityEngine::Vector3 JCPIMFIAOIE, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& PNMFOKAHPHG, ::System::Single FEFAFNKMMIE)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Single))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_JPBPGLNCIFP_3_OFFSET))(this, JCPIMFIAOIE, DKGIAAKCDAO, PNMFOKAHPHG, FEFAFNKMMIE);
	}

	::System::Boolean JPBPGLNCIFP_4(::UnityEngine::AI::NavMeshPath* OBHDEIJNOEG, ::UnityEngine::Vector3 JCPIMFIAOIE, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Single FEFAFNKMMIE)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AI::NavMeshPath*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_JPBPGLNCIFP_4_OFFSET))(this, OBHDEIJNOEG, JCPIMFIAOIE, DKGIAAKCDAO, FEFAFNKMMIE);
	}

	::System::Boolean KAHCLLACOFJ(::UnityEngine::Vector3 EBKGPMLKNLE, ::UnityEngine::AI::NavMeshHit& JFGPMNMFAHA, ::System::Single BJNNJGHIOMM, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_KAHCLLACOFJ_OFFSET))(this, EBKGPMLKNLE, JFGPMNMFAHA, BJNNJGHIOMM, FMEJAEHMNJP);
	}

	::UnityEngine::Bounds DOFDCEDNCBN()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHLNKAJHBC_DOFDCEDNCBN_OFFSET))(this);
	}
};
