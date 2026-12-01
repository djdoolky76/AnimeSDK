#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

class ILFPLCHKKJN;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x13D43E00)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_BFGMHMFJLNJ_OFFSET UNITYSDK_OFFSET(0x13D44910)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_CIGEBPHHDPF_OFFSET UNITYSDK_OFFSET(0x13D45360)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_CREATESPINERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x13D441C0)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_DHEGLPCDGLB_OFFSET UNITYSDK_OFFSET(0x13D44660)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_GMINNGGHJGP_OFFSET UNITYSDK_OFFSET(0x13D450F0)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_LJIGIALHBOI_OFFSET UNITYSDK_OFFSET(0x13D44760)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_NHFNIJOKNHC_OFFSET UNITYSDK_OFFSET(0x13D45B20)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_OCECBCOBFBB_OFFSET UNITYSDK_OFFSET(0x13D44380)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_OFHJNJLPCAE_OFFSET UNITYSDK_OFFSET(0x13D446E0)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_OLBKFMCEAFL_OFFSET UNITYSDK_OFFSET(0x13D45570)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13D43EA0)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_RELEASESPINERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x13D44150)
#define MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D44320)

namespace MoleMole
{
	inline static constexpr unsigned int SpineSkeletonRenderTextureBase_TypeDefinitionIndex = 92289;

	class SpineSkeletonRenderTextureBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 maxRenderTextureSize; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* quad; // 0x20
		::System::Boolean useDeviceSize; // 0x28
		::System::Byte _padding1[0x7];
		::UnityEngine::Mesh* LJINGMEMNAM; // 0x30
		::ILFPLCHKKJN* spineRTUnit; // 0x38
		::UnityEngine::RenderTexture* renderTexture; // 0x40
		::UnityEngine::Camera* targetCamera; // 0x48
		::UnityEngine::Rendering::CommandBuffer* IPGKICEGDNM; // 0x50
		::MoleMole::Vector2Int JJBBCLOIHFH; // 0x58
		::MoleMole::Vector2Int NGDPGBCMHNF; // 0x60
		::MoleMole::Vector2Int JFDIKNJNDCG; // 0x68
		::UnityEngine::Vector2 DLLHLLHAIGN; // 0x70
		::UnityEngine::Vector3 MOLNMKJOOAE; // 0x78
		::UnityEngine::Vector3 OCFJLKFIHGJ; // 0x84
		::UnityEngine::Vector3 IAKGAIPPJPD; // 0x90
		::UnityEngine::Vector3 JGOPHMEOALA; // 0x9C
		::UnityEngine::Vector2 JNOFDIIHEOP; // 0xA8
		::UnityEngine::Vector2 GNFHDCPKPEM; // 0xB0
		::UnityEngine::Vector2 BPPKHPJAOOF; // 0xB8
		::UnityEngine::Vector2 OLEPHPPAGLC; // 0xC0
		::System::Action* OnSpineRTCreated; // 0xC8
		::System::Action* OnSpineRTReleased; // 0xD0
		::UnityEngine::RectTransform* MBIHHFLCLIC; // 0xD8
		::UnityEngine::Vector2 BFNABOJONGA; // 0xE0
		::UnityEngine::Vector2 PGAPPJLHEOH; // 0xE8
		::System::Boolean EFFAIIEBPBM; // 0xF0
		::System::Byte _padding2[0x3];
		::Foundation::Coroutine::CoroutineHandle PHLONKEEHKN; // 0xF4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void CreateSpineRenderTexture(::MoleMole::Vector2Int FCPKMJDKLBP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_CREATESPINERENDERTEXTURE_OFFSET))(this, FCPKMJDKLBP);
		}

		::System::Void ReleaseSpineRenderTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_RELEASESPINERENDERTEXTURE_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 OCECBCOBFBB(::UnityEngine::Camera* EKDNCNECPIG, ::UnityEngine::Vector3 DJLIADAIMMO, ::UnityEngine::Vector3 BCCBEJBOPMB, ::UnityEngine::Vector2 OEIHOCANHMB)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_OCECBCOBFBB_OFFSET))(this, EKDNCNECPIG, DJLIADAIMMO, BCCBEJBOPMB, OEIHOCANHMB);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* DHEGLPCDGLB()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_DHEGLPCDGLB_OFFSET))(this);
		}

		::System::Void OFHJNJLPCAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_OFHJNJLPCAE_OFFSET))(this);
		}

		static ::System::Void LJIGIALHBOI(::UnityEngine::RectTransform* JJDCKNKIIBP, ::UnityEngine::Vector2 FPKAHLPGPBG, ::UnityEngine::Vector2 DKMPFCGALJJ)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_LJIGIALHBOI_OFFSET))(JJDCKNKIIBP, FPKAHLPGPBG, DKMPFCGALJJ);
		}

		::System::Void BFGMHMFJLNJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_BFGMHMFJLNJ_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 CIGEBPHHDPF(::UnityEngine::Camera* EKDNCNECPIG, ::UnityEngine::Vector3 DJLIADAIMMO, ::UnityEngine::Vector3 BCCBEJBOPMB, ::UnityEngine::Vector2 OEIHOCANHMB)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_CIGEBPHHDPF_OFFSET))(this, EKDNCNECPIG, DJLIADAIMMO, BCCBEJBOPMB, OEIHOCANHMB);
		}

		::System::Void OLBKFMCEAFL(::UnityEngine::Vector3& DJLIADAIMMO, ::UnityEngine::Vector3& BCCBEJBOPMB, ::UnityEngine::Camera* EKDNCNECPIG, ::UnityEngine::Vector3 NDHDBEHFOLO, ::UnityEngine::Vector3 OGJENFODGLB, ::UnityEngine::Vector3 HJCCEHLMAIF, ::UnityEngine::Vector3 DDPOAGBBKNH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_OLBKFMCEAFL_OFFSET))(this, DJLIADAIMMO, BCCBEJBOPMB, EKDNCNECPIG, NDHDBEHFOLO, OGJENFODGLB, HJCCEHLMAIF, DDPOAGBBKNH);
		}

		::UnityEngine::Matrix4x4 NHFNIJOKNHC(::UnityEngine::Camera* EKDNCNECPIG, ::UnityEngine::Vector3 DJLIADAIMMO, ::UnityEngine::Vector3 BCCBEJBOPMB, ::UnityEngine::Vector2 OEIHOCANHMB)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_NHFNIJOKNHC_OFFSET))(this, EKDNCNECPIG, DJLIADAIMMO, BCCBEJBOPMB, OEIHOCANHMB);
		}

		::System::Void GMINNGGHJGP(::UnityEngine::RectTransform* JJDCKNKIIBP, ::UnityEngine::Vector2 FPKAHLPGPBG, ::UnityEngine::Vector2 DKMPFCGALJJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONRENDERTEXTUREBASE_GMINNGGHJGP_OFFSET))(this, JJDCKNKIIBP, FPKAHLPGPBG, DKMPFCGALJJ);
		}
	};
}
