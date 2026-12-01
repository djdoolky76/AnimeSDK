#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/JPJOOGEEIMI.h"

class ALBJMOPBDIJ;
class PIPLBHGAFGA;
namespace MoleMole::Engine { class StreamingGroup; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Camera; }

#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_ALIIFCIMPBG_OFFSET UNITYSDK_OFFSET(0x17240F30)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_BBJBKCBEFLI_OFFSET UNITYSDK_OFFSET(0x172401D0)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_BJBHFBIAKEC_OFFSET UNITYSDK_OFFSET(0x17240480)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_EGCIOJKOIIE_OFFSET UNITYSDK_OFFSET(0x1723F0B0)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_FANMKOBKOJD_OFFSET UNITYSDK_OFFSET(0x1723F600)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x1723FB70)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_FORCEUPDATESTATES_OFFSET UNITYSDK_OFFSET(0x1723E570)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1723E640)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_GETSTATS_OFFSET UNITYSDK_OFFSET(0x17240370)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_ISMESHSTREAMINGMANAGERRUNNING_OFFSET UNITYSDK_OFFSET(0x1723E3A0)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_JKPBGONDDEA_OFFSET UNITYSDK_OFFSET(0x17240B80)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1723F3C0)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_LBLDMAENLMH_OFFSET UNITYSDK_OFFSET(0x17241740)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x172400F0)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_REGISTERINITIALLOADDONEACTION_OFFSET UNITYSDK_OFFSET(0x17240020)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_REGISTERORRUNAFTERLOADACTION_OFFSET UNITYSDK_OFFSET(0x1723FE30)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_START_OFFSET UNITYSDK_OFFSET(0x1723E710)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_TESTUPDATE_OFFSET UNITYSDK_OFFSET(0x17240140)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_TRYCLEANUPLASTINSTANCE_OFFSET UNITYSDK_OFFSET(0x1723F9A0)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x17240450)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x172403F0)

namespace MoleMole::Engine
{
	inline static constexpr unsigned int MeshStreamingManager_TypeDefinitionIndex = 82124;

	class MeshStreamingManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::Engine::MeshStreamingManager** StaticGet_MOEIOAMHJMF()
		{
			return (::MoleMole::Engine::MeshStreamingManager**)Il2CppClass::FromTypeDefinitionIndex(MeshStreamingManager_TypeDefinitionIndex)->GetStaticField(0x44860);
		}
		static ::System::Single* StaticGet_StableDistanceThreshold()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MeshStreamingManager_TypeDefinitionIndex)->GetStaticField(0x108A0);
		}
		static ::System::Single* StaticGet_MaxLODStateQuerySquareDistance()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MeshStreamingManager_TypeDefinitionIndex)->GetStaticField(0x108A4);
		}
		static ::System::Int32* StaticGet_LastLODStateQueryFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MeshStreamingManager_TypeDefinitionIndex)->GetStaticField(0x108A8);
		}
		static ::System::Int32* StaticGet_TestState()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MeshStreamingManager_TypeDefinitionIndex)->GetStaticField(0x108AC);
		}
		static ::System::Int32* StaticGet_MaxGroupUpdatePerFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MeshStreamingManager_TypeDefinitionIndex)->GetStaticField(0x108B0);
		}
		static ::System::Single* StaticGet_MaxLODStateQueryFrameDiff()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MeshStreamingManager_TypeDefinitionIndex)->GetStaticField(0x108B4);
		}
		static ::System::Boolean* StaticGet_Enable()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MeshStreamingManager_TypeDefinitionIndex)->GetStaticField(0x108B8);
		}
		// static const ::System::String* MeshStreamingBuildStatePath; // 0x0
		// static const ::System::String* NameMeshStreamingRoot; // 0x0
		// static const ::System::Int32 NotLoading = -0x8000000; // 0x0
		// static const ::System::Int32 reallyUnloadLimit = 0x1E; // 0x0
		::Il2CppArray<::System::String*>* StreamingMeshPaths; // 0x18
		::Il2CppArray<::MoleMole::Engine::StreamingGroup*>* StreamingGroups; // 0x20
		::System::Boolean AMFFLEEONGL; // 0x28
		::System::Boolean BDEIICLJNPB; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 NHKIFMAJHCB; // 0x2C
		::Il2CppArray<::ALBJMOPBDIJ*>* EFIPONPIICL; // 0x30
		::Il2CppArray<::PIPLBHGAFGA*>* HPLABLBEGEJ; // 0x38
		::Il2CppArray<::System::Int32>* ELOPPFAEODJ; // 0x40
		::Il2CppArray<::System::Byte>* MPEGKCLGKKI; // 0x48
		::System::Runtime::InteropServices::GCHandle CFFPEFNLFFG; // 0x50
		::System::Runtime::InteropServices::GCHandle IELELDAKEIL; // 0x54
		::System::IntPtr IADHHJPFPFK; // 0x58
		::System::IntPtr KAGEDDLLOEF; // 0x60
		::UnityEngine::Vector3 DGNDHBKKFBK; // 0x68
		::System::Int32 EGCJICPJDPJ; // 0x74
		::System::Int32 NHMPPCFOJEL; // 0x78
		::System::Byte _padding1[0x4];
		::System::Action* GCEMDHPIDKF; // 0x80
		::System::Int32 EMLGIFPMKDI; // 0x88
		::System::Int32 GBHEHKDJLHG; // 0x8C
		::System::Boolean EODOODHAHJJ; // 0x90
		::System::Byte _padding2[0x3];
		::System::Int32 BKBHEAOMAIP; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsMeshStreamingManagerRunning()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_ISMESHSTREAMINGMANAGERRUNNING_OFFSET))();
		}

		static ::System::Void ForceUpdateStates()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_FORCEUPDATESTATES_OFFSET))();
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_START_OFFSET))(this);
		}

		static ::System::Void TryCleanupLastInstance()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_TRYCLEANUPLASTINSTANCE_OFFSET))();
		}

		static ::System::Void RegisterOrRunAfterLoadAction(::System::Action* EEGJLNBJNBI)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_REGISTERORRUNAFTERLOADACTION_OFFSET))(EEGJLNBJNBI);
		}

		::System::Void RegisterInitialLoadDoneAction(::System::Action* KKGOMFFNHMM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_REGISTERINITIALLOADDONEACTION_OFFSET))(this, KKGOMFFNHMM);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void ForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_FORCEUPDATE_OFFSET))(this);
		}

		::System::Void TestUpdate(::System::Byte ECGJLIKEBJH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_TESTUPDATE_OFFSET))(this, ECGJLIKEBJH);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_LATEUPDATE_OFFSET))(this);
		}

		::JPJOOGEEIMI GetStats()
		{
			return ((::JPJOOGEEIMI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_GETSTATS_OFFSET))(this);
		}

		::System::Void FANMKOBKOJD(::System::Boolean CLDPNFDCEJC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_FANMKOBKOJD_OFFSET))(this, CLDPNFDCEJC);
		}

		::System::Void BBJBKCBEFLI(::UnityEngine::Camera* INEDJHMBJOH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_BBJBKCBEFLI_OFFSET))(this, INEDJHMBJOH);
		}

		::System::Void FJBCGNBGHPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_FJBCGNBGHPD_OFFSET))(this);
		}

		::System::Void ALIIFCIMPBG(::PIPLBHGAFGA* MMHHCDGHBCN)
		{
			return ((::System::Void(*)(::PVOID, ::PIPLBHGAFGA*))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_ALIIFCIMPBG_OFFSET))(this, MMHHCDGHBCN);
		}

		::System::Void BJBHFBIAKEC(::PIPLBHGAFGA* MMHHCDGHBCN, ::System::Int32 AFIGEKDGGDN)
		{
			return ((::System::Void(*)(::PVOID, ::PIPLBHGAFGA*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_BJBHFBIAKEC_OFFSET))(this, MMHHCDGHBCN, AFIGEKDGGDN);
		}

		::System::Void LBLDMAENLMH(::ALBJMOPBDIJ* NMDBOEJNHPK, ::System::String* GNNKHKJCIOH)
		{
			return ((::System::Void(*)(::PVOID, ::ALBJMOPBDIJ*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_LBLDMAENLMH_OFFSET))(this, NMDBOEJNHPK, GNNKHKJCIOH);
		}

		::UnityEngine::Camera* EGCIOJKOIIE(::UnityEngine::Vector3& LHCBBLIBCLL)
		{
			return ((::UnityEngine::Camera*(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_EGCIOJKOIIE_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Void JKPBGONDDEA(::PIPLBHGAFGA* MMHHCDGHBCN, ::System::Int32 AFIGEKDGGDN)
		{
			return ((::System::Void(*)(::PVOID, ::PIPLBHGAFGA*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_JKPBGONDDEA_OFFSET))(this, MMHHCDGHBCN, AFIGEKDGGDN);
		}
	};
}
