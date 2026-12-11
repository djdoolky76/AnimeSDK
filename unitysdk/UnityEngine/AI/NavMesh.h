#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSettings.h"
#include "unitysdk/UnityEngine/AI/NavMeshDataInstance.h"
#include "unitysdk/UnityEngine/AI/NavMeshHit.h"
#include "unitysdk/UnityEngine/AI/NavMeshLinkData.h"
#include "unitysdk/UnityEngine/AI/NavMeshLinkInstance.h"
#include "unitysdk/UnityEngine/AI/NavMeshQueryFilter.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::AI { class NavMeshData; }
namespace UnityEngine::AI { class NavMeshPath; }
namespace UnityEngine::AI { class NavMesh_OnNavMeshPreUpdate; }

#define UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A540)
#define UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500A520)
#define UNITYENGINE_AI_NAVMESH_ADDLINK_1_OFFSET UNITYSDK_OFFSET(0x1500A5F0)
#define UNITYENGINE_AI_NAVMESH_ADDLINK_OFFSET UNITYSDK_OFFSET(0x1500A4D0)
#define UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A300)
#define UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500A360)
#define UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATA_OFFSET UNITYSDK_OFFSET(0x1500A3C0)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATHFILTERINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A320)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATHFILTERINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500A310)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A870)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500A830)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATH_1_OFFSET UNITYSDK_OFFSET(0x1500A7C0)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATH_OFFSET UNITYSDK_OFFSET(0x1500A690)
#define UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGEFILTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A4C0)
#define UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGEFILTER_OFFSET UNITYSDK_OFFSET(0x1500A650)
#define UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGE_1_OFFSET UNITYSDK_OFFSET(0x1500A880)
#define UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A680)
#define UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGE_OFFSET UNITYSDK_OFFSET(0x1500A670)
#define UNITYENGINE_AI_NAVMESH_GETAREACOST_OFFSET UNITYSDK_OFFSET(0x1500A390)
#define UNITYENGINE_AI_NAVMESH_GETAREAFROMNAME_OFFSET UNITYSDK_OFFSET(0x1500A550)
#define UNITYENGINE_AI_NAVMESH_GETLOCALNEIGHBOURBOUNDARY_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A780)
#define UNITYENGINE_AI_NAVMESH_GETLOCALNEIGHBOURBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1500A7A0)
#define UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A5D0)
#define UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_OFFSET UNITYSDK_OFFSET(0x1500A570)
#define UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A860)
#define UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_OFFSET UNITYSDK_OFFSET(0x1500A8B0)
#define UNITYENGINE_AI_NAVMESH_GETSETTINGSCOUNT_OFFSET UNITYSDK_OFFSET(0x1500A3B0)
#define UNITYENGINE_AI_NAVMESH_INTERNALSETLINKOWNER_OFFSET UNITYSDK_OFFSET(0x1500A660)
#define UNITYENGINE_AI_NAVMESH_INTERNALSETOWNER_OFFSET UNITYSDK_OFFSET(0x1500A7B0)
#define UNITYENGINE_AI_NAVMESH_INTERNAL_CALLONNAVMESHPREUPDATE_OFFSET UNITYSDK_OFFSET(0x1500A330)
#define UNITYENGINE_AI_NAVMESH_ISVALIDLINKHANDLE_OFFSET UNITYSDK_OFFSET(0x1500A3A0)
#define UNITYENGINE_AI_NAVMESH_ISVALIDNAVMESHDATAHANDLE_OFFSET UNITYSDK_OFFSET(0x1500A840)
#define UNITYENGINE_AI_NAVMESH_RAYCASTFILTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A350)
#define UNITYENGINE_AI_NAVMESH_RAYCASTFILTER_OFFSET UNITYSDK_OFFSET(0x1500A530)
#define UNITYENGINE_AI_NAVMESH_RAYCAST_OFFSET UNITYSDK_OFFSET(0x1500A910)
#define UNITYENGINE_AI_NAVMESH_REMOVELINKINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500A790)
#define UNITYENGINE_AI_NAVMESH_REMOVELINK_OFFSET UNITYSDK_OFFSET(0x1500A850)
#define UNITYENGINE_AI_NAVMESH_REMOVENAVMESHDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500A560)
#define UNITYENGINE_AI_NAVMESH_SAMPLEPOSITIONFILTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A5E0)
#define UNITYENGINE_AI_NAVMESH_SAMPLEPOSITIONFILTER_OFFSET UNITYSDK_OFFSET(0x1500A770)
#define UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_1_OFFSET UNITYSDK_OFFSET(0x1500A730)
#define UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500A380)
#define UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_OFFSET UNITYSDK_OFFSET(0x1500A370)

namespace UnityEngine::AI
{
	inline static constexpr unsigned int NavMesh_TypeDefinitionIndex = 61058;

	class NavMesh : public ::System::Object
	{
	public:
		static ::UnityEngine::AI::NavMesh_OnNavMeshPreUpdate** StaticGet_onPreUpdate()
		{
			return (::UnityEngine::AI::NavMesh_OnNavMeshPreUpdate**)Il2CppClass::FromTypeDefinitionIndex(NavMesh_TypeDefinitionIndex)->GetStaticField(0x27870, 2);
		}

		static ::System::Int32 AddNavMeshDataTransformedInternal_Injected(::UnityEngine::AI::NavMeshData* E03F1A1E7B21DD64, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Int32(*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_INJECTED_OFFSET))(E03F1A1E7B21DD64, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		static ::System::Boolean CalculatePathFilterInternal(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E, ::System::Int32 F001312809ED3B48, ::System::Int32 FA69CB9DC0515936, ::Il2CppArray<::System::Single>* BFD57F88133EF14D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshPath*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_CALCULATEPATHFILTERINTERNAL_OFFSET))(EB7B39A5DE229C69, ED9FD92D0FB4EAA0, F3750C4E81B54C2E, F001312809ED3B48, FA69CB9DC0515936, BFD57F88133EF14D);
		}

		static ::System::Void Internal_CallOnNavMeshPreUpdate()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_INTERNAL_CALLONNAVMESHPREUPDATE_OFFSET))();
		}

		static ::System::Boolean RaycastFilter_Injected(::UnityEngine::Vector3& EB7B39A5DE229C69, ::UnityEngine::Vector3& ED9FD92D0FB4EAA0, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Int32 F001312809ED3B48, ::System::Int32 FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::AI::NavMeshHit&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_RAYCASTFILTER_INJECTED_OFFSET))(EB7B39A5DE229C69, ED9FD92D0FB4EAA0, BA1AA1DEAD5785F4, F001312809ED3B48, FA69CB9DC0515936);
		}

		static ::System::Int32 AddNavMeshDataTransformedInternal(::UnityEngine::AI::NavMeshData* E03F1A1E7B21DD64, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::System::Int32(*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_OFFSET))(E03F1A1E7B21DD64, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		static ::System::Boolean SamplePosition(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Single F4166908BE084656, ::System::Int32 AAD8D135308D56DC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, F4166908BE084656, AAD8D135308D56DC);
		}

		static ::System::Single GetAreaCost(::System::Int32 FC12AA3595566414)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_GETAREACOST_OFFSET))(FC12AA3595566414);
		}

		static ::System::Boolean IsValidLinkHandle(::System::Int32 E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_ISVALIDLINKHANDLE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Int32 GetSettingsCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_GETSETTINGSCOUNT_OFFSET))();
		}

		static ::UnityEngine::AI::NavMeshDataInstance AddNavMeshData(::UnityEngine::AI::NavMeshData* E03F1A1E7B21DD64, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::AI::NavMeshDataInstance(*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATA_OFFSET))(E03F1A1E7B21DD64, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		static ::System::Boolean FindClosestEdgeFilter_Injected(::UnityEngine::Vector3& EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Int32 F001312809ED3B48, ::System::Int32 FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::AI::NavMeshHit&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGEFILTER_INJECTED_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, F001312809ED3B48, FA69CB9DC0515936);
		}

		static ::UnityEngine::AI::NavMeshLinkInstance AddLink(::UnityEngine::AI::NavMeshLinkData A03F48893F9DC821, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::AI::NavMeshLinkInstance(*)(::UnityEngine::AI::NavMeshLinkData, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_ADDLINK_OFFSET))(A03F48893F9DC821, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		static ::System::Boolean RaycastFilter(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Int32 F001312809ED3B48, ::System::Int32 FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_RAYCASTFILTER_OFFSET))(EB7B39A5DE229C69, ED9FD92D0FB4EAA0, BA1AA1DEAD5785F4, F001312809ED3B48, FA69CB9DC0515936);
		}

		static ::System::Int32 AddLinkInternal(::UnityEngine::AI::NavMeshLinkData A03F48893F9DC821, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::System::Int32(*)(::UnityEngine::AI::NavMeshLinkData, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_OFFSET))(A03F48893F9DC821, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		static ::System::Int32 GetAreaFromName(::System::String* F102411813428634)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_GETAREAFROMNAME_OFFSET))(F102411813428634);
		}

		static ::System::Void RemoveNavMeshDataInternal(::System::Int32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_REMOVENAVMESHDATAINTERNAL_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::UnityEngine::AI::NavMeshBuildSettings GetSettingsByID(::System::Int32 A9A2E29E0D940B15)
		{
			return ((::UnityEngine::AI::NavMeshBuildSettings(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_OFFSET))(A9A2E29E0D940B15);
		}

		static ::System::Boolean SamplePositionFilter_Injected(::UnityEngine::Vector3& EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Single F4166908BE084656, ::System::Int32 F001312809ED3B48, ::System::Int32 FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::AI::NavMeshHit&, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_SAMPLEPOSITIONFILTER_INJECTED_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, F4166908BE084656, F001312809ED3B48, FA69CB9DC0515936);
		}

		static ::System::Boolean SamplePosition_Injected(::UnityEngine::Vector3& EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Single F4166908BE084656, ::System::Int32 AAD8D135308D56DC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::AI::NavMeshHit&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_INJECTED_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, F4166908BE084656, AAD8D135308D56DC);
		}

		static ::UnityEngine::AI::NavMeshLinkInstance AddLink_1(::UnityEngine::AI::NavMeshLinkData A03F48893F9DC821)
		{
			return ((::UnityEngine::AI::NavMeshLinkInstance(*)(::UnityEngine::AI::NavMeshLinkData))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_ADDLINK_1_OFFSET))(A03F48893F9DC821);
		}

		static ::System::Boolean FindClosestEdgeFilter(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Int32 F001312809ED3B48, ::System::Int32 FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGEFILTER_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, F001312809ED3B48, FA69CB9DC0515936);
		}

		static ::System::Boolean InternalSetLinkOwner(::System::Int32 A32E5DEC2102B775, ::System::Int32 B457D2747055E535)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_INTERNALSETLINKOWNER_OFFSET))(A32E5DEC2102B775, B457D2747055E535);
		}

		static ::System::Boolean FindClosestEdge(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Int32 AAD8D135308D56DC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGE_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, AAD8D135308D56DC);
		}

		static ::System::Boolean CalculatePath(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::UnityEngine::AI::NavMeshQueryFilter A9381041F1373AA2, ::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshQueryFilter, ::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_CALCULATEPATH_OFFSET))(EB7B39A5DE229C69, ED9FD92D0FB4EAA0, A9381041F1373AA2, F3750C4E81B54C2E);
		}

		static ::System::Boolean SamplePosition_1(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Single F4166908BE084656, ::UnityEngine::AI::NavMeshQueryFilter A9381041F1373AA2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit&, ::System::Single, ::UnityEngine::AI::NavMeshQueryFilter))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_1_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, F4166908BE084656, A9381041F1373AA2);
		}

		static ::System::Int32 AddLinkInternal_Injected(::UnityEngine::AI::NavMeshLinkData& A03F48893F9DC821, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Int32(*)(::UnityEngine::AI::NavMeshLinkData&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_INJECTED_OFFSET))(A03F48893F9DC821, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		static ::System::Boolean CalculatePathFilterInternal_Injected(::UnityEngine::Vector3& EB7B39A5DE229C69, ::UnityEngine::Vector3& ED9FD92D0FB4EAA0, ::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E, ::System::Int32 F001312809ED3B48, ::System::Int32 FA69CB9DC0515936, ::Il2CppArray<::System::Single>* BFD57F88133EF14D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::AI::NavMeshPath*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_CALCULATEPATHFILTERINTERNAL_INJECTED_OFFSET))(EB7B39A5DE229C69, ED9FD92D0FB4EAA0, F3750C4E81B54C2E, F001312809ED3B48, FA69CB9DC0515936, BFD57F88133EF14D);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>* GetLocalNeighbourBoundary_Injected(::UnityEngine::Vector3& EB7B39A5DE229C69, ::System::Single B466D1683715AF12, ::System::Int32 AAD8D135308D56DC)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::UnityEngine::Vector3&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_GETLOCALNEIGHBOURBOUNDARY_INJECTED_OFFSET))(EB7B39A5DE229C69, B466D1683715AF12, AAD8D135308D56DC);
		}

		static ::System::Void RemoveLinkInternal(::System::Int32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_REMOVELINKINTERNAL_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>* GetLocalNeighbourBoundary(::UnityEngine::Vector3 EB7B39A5DE229C69, ::System::Single B466D1683715AF12, ::System::Int32 AAD8D135308D56DC)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_GETLOCALNEIGHBOURBOUNDARY_OFFSET))(EB7B39A5DE229C69, B466D1683715AF12, AAD8D135308D56DC);
		}

		static ::System::Void GetSettingsByID_Injected(::System::Int32 A9A2E29E0D940B15, ::UnityEngine::AI::NavMeshBuildSettings& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::AI::NavMeshBuildSettings&))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_INJECTED_OFFSET))(A9A2E29E0D940B15, B8B007D6F7F41854);
		}

		static ::System::Boolean InternalSetOwner(::System::Int32 BD676CEC96DE05E9, ::System::Int32 B457D2747055E535)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_INTERNALSETOWNER_OFFSET))(BD676CEC96DE05E9, B457D2747055E535);
		}

		static ::System::Boolean CalculatePath_1(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::System::Int32 AAD8D135308D56DC, ::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_CALCULATEPATH_1_OFFSET))(EB7B39A5DE229C69, ED9FD92D0FB4EAA0, AAD8D135308D56DC, F3750C4E81B54C2E);
		}

		static ::System::Boolean IsValidNavMeshDataHandle(::System::Int32 E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_ISVALIDNAVMESHDATAHANDLE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void RemoveLink(::UnityEngine::AI::NavMeshLinkInstance E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::UnityEngine::AI::NavMeshLinkInstance))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_REMOVELINK_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void GetSettingsByIndex_Injected(::System::Int32 A49D34EC4D431153, ::UnityEngine::AI::NavMeshBuildSettings& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::AI::NavMeshBuildSettings&))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_INJECTED_OFFSET))(A49D34EC4D431153, B8B007D6F7F41854);
		}

		static ::System::Boolean SamplePositionFilter(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Single F4166908BE084656, ::System::Int32 F001312809ED3B48, ::System::Int32 FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit&, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_SAMPLEPOSITIONFILTER_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, F4166908BE084656, F001312809ED3B48, FA69CB9DC0515936);
		}

		static ::System::Boolean CalculatePathInternal_Injected(::UnityEngine::Vector3& EB7B39A5DE229C69, ::UnityEngine::Vector3& ED9FD92D0FB4EAA0, ::System::Int32 AAD8D135308D56DC, ::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Int32, ::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_INJECTED_OFFSET))(EB7B39A5DE229C69, ED9FD92D0FB4EAA0, AAD8D135308D56DC, F3750C4E81B54C2E);
		}

		static ::System::Boolean FindClosestEdge_1(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::UnityEngine::AI::NavMeshQueryFilter A9381041F1373AA2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit&, ::UnityEngine::AI::NavMeshQueryFilter))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGE_1_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, A9381041F1373AA2);
		}

		static ::UnityEngine::AI::NavMeshBuildSettings GetSettingsByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::AI::NavMeshBuildSettings(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_OFFSET))(A49D34EC4D431153);
		}

		static ::System::Boolean FindClosestEdge_Injected(::UnityEngine::Vector3& EB7B39A5DE229C69, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::System::Int32 AAD8D135308D56DC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::AI::NavMeshHit&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_FINDCLOSESTEDGE_INJECTED_OFFSET))(EB7B39A5DE229C69, BA1AA1DEAD5785F4, AAD8D135308D56DC);
		}

		static ::System::Boolean CalculatePathInternal(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::System::Int32 AAD8D135308D56DC, ::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_OFFSET))(EB7B39A5DE229C69, ED9FD92D0FB4EAA0, AAD8D135308D56DC, F3750C4E81B54C2E);
		}

		static ::System::Boolean Raycast(::UnityEngine::Vector3 EB7B39A5DE229C69, ::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::UnityEngine::AI::NavMeshHit& BA1AA1DEAD5785F4, ::UnityEngine::AI::NavMeshQueryFilter A9381041F1373AA2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit&, ::UnityEngine::AI::NavMeshQueryFilter))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESH_RAYCAST_OFFSET))(EB7B39A5DE229C69, ED9FD92D0FB4EAA0, BA1AA1DEAD5785F4, A9381041F1373AA2);
		}
	};
}
