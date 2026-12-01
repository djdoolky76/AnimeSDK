#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/MeshListToParticle_JOIKDECHLDF.h"
#include "unitysdk/OBPADEMGKJB.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_CFHMIKMMFME_OFFSET UNITYSDK_OFFSET(0x1CA16C40)
#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_CFPNJPJFJGB_OFFSET UNITYSDK_OFFSET(0x1CA17090)
#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_EFNOFDICPEL_OFFSET UNITYSDK_OFFSET(0x1CA15350)
#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_GETMESHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1CA178E0)
#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_GETSCATTERPOINTS_OFFSET UNITYSDK_OFFSET(0x1CA17890)
#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_LLBPKGADELL_OFFSET UNITYSDK_OFFSET(0x1CA15540)
#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1CA17920)
#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x1CA17960)
#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_PROCESSMESH_OFFSET UNITYSDK_OFFSET(0x1CA15110)
#define MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA17AA0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int MeshListToParticle_TypeDefinitionIndex = 88129;

	class MeshListToParticle : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 numberOfPoints; // 0x18
		::MoleMole::Timeline::MeshListToParticle_JOIKDECHLDF meshType; // 0x1C
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* meshObjects; // 0x20
		::UnityEngine::Camera* meshCamera; // 0x28
		::System::Single pointSize; // 0x30
		::System::Boolean showPoints; // 0x34
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* LGDOCLPBKPN; // 0x38
		::UnityEngine::Transform* CGGLCBMPGPA; // 0x40
		::System::Collections::Generic::List_1<::Il2CppArray<::UnityEngine::Vector3>*>* HAMJDPCOAGL; // 0x48
		::System::Collections::Generic::List_1<::Il2CppArray<::System::Int32>*>* JOLGKMLCCPF; // 0x50
		::System::Collections::Generic::List_1<::Il2CppArray<::System::Single>*>* DBNMAIBMDDI; // 0x58
		::System::Collections::Generic::List_1<::System::Single>* JMOJBMLJHEN; // 0x60
		::System::Collections::Generic::List_1<::Il2CppArray<::UnityEngine::Vector3>*>* GACAPIIMPNB; // 0x68
		::System::Collections::Generic::List_1<::Il2CppArray<::UnityEngine::Vector3>*>* BGFPBENFPEE; // 0x70
		::System::Boolean LBCMHNLFMCA; // 0x78
		::System::Byte _padding1[0x3];
		::System::Single GIGGHPDCNOC; // 0x7C
		::System::Collections::Generic::List_1<::System::Boolean>* LNAOJCLHOHO; // 0x80
		::System::Single MEPICDBLMAL; // 0x88
		::System::UInt32 LBFAIMDBJII; // 0x8C
		::Il2CppArray<::OBPADEMGKJB>* meshPoints; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE__CTOR_OFFSET))(this);
		}

		::System::Boolean processMesh(::System::Single AEHHIILIPAP)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_PROCESSMESH_OFFSET))(this, AEHHIILIPAP);
		}

		::Il2CppArray<::OBPADEMGKJB>* GetScatterPoints()
		{
			return ((::Il2CppArray<::OBPADEMGKJB>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_GETSCATTERPOINTS_OFFSET))(this);
		}

		::UnityEngine::Transform* GetMeshTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_GETMESHTRANSFORM_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void CFHMIKMMFME(::System::Int32 DCNKCFEMCDJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_CFHMIKMMFME_OFFSET))(this, DCNKCFEMCDJ);
		}

		::System::Boolean LLBPKGADELL(::System::Single AEHHIILIPAP, ::UnityEngine::GameObject* FNBHAIMJHAM, ::System::Int32 DCNKCFEMCDJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_LLBPKGADELL_OFFSET))(this, AEHHIILIPAP, FNBHAIMJHAM, DCNKCFEMCDJ);
		}

		::System::Void EFNOFDICPEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_EFNOFDICPEL_OFFSET))(this);
		}

		::System::Void CFPNJPJFJGB(::System::Int32 DCNKCFEMCDJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MESHLISTTOPARTICLE_CFPNJPJFJGB_OFFSET))(this, DCNKCFEMCDJ);
		}
	};
}
