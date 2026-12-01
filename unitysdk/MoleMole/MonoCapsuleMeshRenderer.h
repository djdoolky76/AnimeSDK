#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class CapsuleCollider; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOCAPSULEMESHRENDERER_DOCDAEMCHEH_OFFSET UNITYSDK_OFFSET(0x18CEC070)
#define MOLEMOLE_MONOCAPSULEMESHRENDERER_IACANAFJPAJ_OFFSET UNITYSDK_OFFSET(0x18CEAF40)
#define MOLEMOLE_MONOCAPSULEMESHRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x18CEAD30)
#define MOLEMOLE_MONOCAPSULEMESHRENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18CEAA70)
#define MOLEMOLE_MONOCAPSULEMESHRENDERER_MFEIFCMNOLC_OFFSET UNITYSDK_OFFSET(0x18CEBD80)
#define MOLEMOLE_MONOCAPSULEMESHRENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18CEBAC0)
#define MOLEMOLE_MONOCAPSULEMESHRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x18CEBD30)

namespace MoleMole
{
	inline static constexpr unsigned int MonoCapsuleMeshRenderer_TypeDefinitionIndex = 44677;

	class MonoCapsuleMeshRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 OECBKNPODJI = 0x10; // 0x0
		// static const ::System::Int32 FBLEENNDOJC = 0x8; // 0x0
		::UnityEngine::Transform* BIMHFFJEMLA; // 0x18
		::UnityEngine::Vector3 AHLMFCAGFGK; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Mesh* DNAEHIKHNDN; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAPSULEMESHRENDERER__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAPSULEMESHRENDERER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Initialize(::UnityEngine::Material* DIBNAONEAPG, ::UnityEngine::CapsuleCollider* BHABKLMNDOP, ::UnityEngine::Transform* KDGLIEKCDJB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::CapsuleCollider*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAPSULEMESHRENDERER_INITIALIZE_OFFSET))(this, DIBNAONEAPG, BHABKLMNDOP, KDGLIEKCDJB);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAPSULEMESHRENDERER_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void MFEIFCMNOLC(::Il2CppArray<::UnityEngine::Vector3>* KDPCCJHCFBN, ::Il2CppArray<::UnityEngine::Vector3>* PACKLOHGAID, ::Il2CppArray<::UnityEngine::Vector2>* MIFOCELLOJG, ::System::Int32& EFHLHFAPGGN, ::System::Int32 FNJFNBEGJNL, ::System::Int32 LDIGNIIJOFG, ::System::Single GCLGPANBPLF, ::System::Single KCGILNHNDEP, ::System::Boolean LJAGAHEDMCO)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32&, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAPSULEMESHRENDERER_MFEIFCMNOLC_OFFSET))(KDPCCJHCFBN, PACKLOHGAID, MIFOCELLOJG, EFHLHFAPGGN, FNJFNBEGJNL, LDIGNIIJOFG, GCLGPANBPLF, KCGILNHNDEP, LJAGAHEDMCO);
		}

		static ::UnityEngine::Mesh* IACANAFJPAJ(::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::System::Int32 FNJFNBEGJNL, ::System::Int32 LDIGNIIJOFG)
		{
			return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAPSULEMESHRENDERER_IACANAFJPAJ_OFFSET))(GCLGPANBPLF, JMOGHKHDPCP, FNJFNBEGJNL, LDIGNIIJOFG);
		}

		static ::System::Void DOCDAEMCHEH(::Il2CppArray<::UnityEngine::Vector3>* KDPCCJHCFBN, ::Il2CppArray<::UnityEngine::Vector3>* PACKLOHGAID, ::Il2CppArray<::UnityEngine::Vector2>* MIFOCELLOJG, ::System::Int32& EFHLHFAPGGN, ::System::Int32 FNJFNBEGJNL, ::System::Single CJEBDFMEOEM, ::System::Single NOIBMFMJHLC, ::System::Single EDKCHOJHGIA, ::System::Single KHIEHHKCHHA, ::System::Boolean LJAGAHEDMCO)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32&, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCAPSULEMESHRENDERER_DOCDAEMCHEH_OFFSET))(KDPCCJHCFBN, PACKLOHGAID, MIFOCELLOJG, EFHLHFAPGGN, FNJFNBEGJNL, CJEBDFMEOEM, NOIBMFMJHLC, EDKCHOJHGIA, KHIEHHKCHHA, LJAGAHEDMCO);
		}
	};
}
