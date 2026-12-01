#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/SpineSkeletonRenderTextureBase.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class SpineRTRawImage; }
namespace MoleMole { class SpineSkeletonGraphicImage; }
namespace Spine::Unity { class ISkeletonRenderer; }
namespace Spine::Unity { class SkeletonGraphic; }
namespace Spine::Unity { class SkeletonRendererInstruction; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class CanvasRenderer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UI { class OutlineEx; }

#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1C4DAC00)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_BIFCIIOBHJA_OFFSET UNITYSDK_OFFSET(0x1C4DB060)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_BINDRT_OFFSET UNITYSDK_OFFSET(0x1C4DD830)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_CDJNDNIINIJ_OFFSET UNITYSDK_OFFSET(0x1C4DEB70)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_CLEARRT_OFFSET UNITYSDK_OFFSET(0x1C4DDA00)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1C4DE0A0)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_DLKHNELNDOL_OFFSET UNITYSDK_OFFSET(0x1C4DD000)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_DOIMAGELISTDESTROY_OFFSET UNITYSDK_OFFSET(0x1C4DA020)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_EIDFHNOGPBC_OFFSET UNITYSDK_OFFSET(0x1C4DD600)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_EOJKEHNFMOF_OFFSET UNITYSDK_OFFSET(0x1C4DE380)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_FEFBDCFDBKD_OFFSET UNITYSDK_OFFSET(0x1C4DECE0)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_FKDCMNCNLJI_OFFSET UNITYSDK_OFFSET(0x1C4DDCE0)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_FPPAMEJGHFN_OFFSET UNITYSDK_OFFSET(0x1C4DE190)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_GFJMBJLKBPD_OFFSET UNITYSDK_OFFSET(0x1C4DF250)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_HLNBHEPMEBK_OFFSET UNITYSDK_OFFSET(0x1C4DDF80)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_LNAHAFKEOII_OFFSET UNITYSDK_OFFSET(0x1C4DDC90)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1C4DE0B0)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_NHHLAKBJHAD_OFFSET UNITYSDK_OFFSET(0x1C4DE520)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1C4DCD50)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C4DCC90)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1C4DC5A0)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONSPINERTCREATEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1C4DD7E0)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONSPINERTRELEASEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1C4DD9B0)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_PAKIHMMPIPN_OFFSET UNITYSDK_OFFSET(0x1C4DF3E0)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_RESETSPINEMATERIALTEXTURELIST_OFFSET UNITYSDK_OFFSET(0x1C4DB9B0)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_RESET_OFFSET UNITYSDK_OFFSET(0x1C4DC550)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_SETIMAGELISTMESH_OFFSET UNITYSDK_OFFSET(0x1C4DA230)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_SETIMAGELISTRT_OFFSET UNITYSDK_OFFSET(0x1C4DAA00)
#define MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4DDB80)

namespace MoleMole
{
	inline static constexpr unsigned int SpineSkeletonGraphicRenderTexture_TypeDefinitionIndex = 77312;

	class SpineSkeletonGraphicRenderTexture : public ::MoleMole::SpineSkeletonRenderTextureBase
	{
	public:
		::UnityEngine::UI::OutlineEx* outlineHolder; // 0xF8
		::System::Int32 shaderPassID; // 0x100
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::MoleMole::SpineSkeletonGraphicImage*>* imageStructList; // 0x108
		::UnityEngine::RectTransform* customRenderRect; // 0x110
		::Spine::Unity::SkeletonGraphic* DBFJJGIFCGI; // 0x118
		::System::Boolean specificRTMaterial; // 0x120
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* meshRendererMaterialForTexture; // 0x128
		::System::Collections::Generic::List_1<::System::Object*>* meshMultiRendererMaterialForTexture; // 0x130
		::UnityEngine::CanvasRenderer* ELMACHFEEDF; // 0x138
		::UnityEngine::RectTransform* ICDICHDPPMB; // 0x140
		::MoleMole::SpineRTRawImage* IMDLDNMONJG; // 0x148
		::UnityEngine::Material* BMJKCFEGMPI; // 0x150
		::Il2CppArray<::UnityEngine::Vector3>* CJKAJKKBGKB; // 0x158
		::System::Boolean HFOLPGHMIJJ; // 0x160
		::System::Boolean CHADMPPJBFL; // 0x161
		::System::Boolean LIIIOMJFNON; // 0x162
		::System::Byte _padding2[0x1];
		::Foundation::Coroutine::CoroutineHandle NKKPPCOFMEH; // 0x164

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE__CTOR_OFFSET))(this);
		}

		::System::Void DoImageListDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_DOIMAGELISTDESTROY_OFFSET))(this);
		}

		::System::Void SetImageListMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_SETIMAGELISTMESH_OFFSET))(this);
		}

		::System::Void SetImageListRT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_SETIMAGELISTRT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_AWAKE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_RESET_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONDESTROY_OFFSET))(this);
		}

		::System::Void ResetSpineMaterialTextureList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_RESETSPINEMATERIALTEXTURELIST_OFFSET))(this);
		}

		::System::Void EIDFHNOGPBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_EIDFHNOGPBC_OFFSET))(this);
		}

		::System::Void OnSpineRTCreatedCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONSPINERTCREATEDCALLBACK_OFFSET))(this);
		}

		::System::Void OnSpineRTReleasedCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_ONSPINERTRELEASEDCALLBACK_OFFSET))(this);
		}

		::System::Void BindRT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_BINDRT_OFFSET))(this);
		}

		::System::Void ClearRT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_CLEARRT_OFFSET))(this);
		}

		::System::Void LNAHAFKEOII(::Spine::Unity::ISkeletonRenderer* DBFJJGIFCGI)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::ISkeletonRenderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_LNAHAFKEOII_OFFSET))(this, DBFJJGIFCGI);
		}

		::System::Void FKDCMNCNLJI(::UnityEngine::Mesh* CENCPIJHPGK, ::UnityEngine::Material* ABNNEFOAOED, ::UnityEngine::Texture* MBJBMGMAFMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_FKDCMNCNLJI_OFFSET))(this, CENCPIJHPGK, ABNNEFOAOED, MBJBMGMAFMN);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_DGOPHPDMBAJ_OFFSET))(this);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_MJANMCIGDEN_OFFSET))(this);
		}

		::System::Void FPPAMEJGHFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_FPPAMEJGHFN_OFFSET))(this);
		}

		::System::Void BIFCIIOBHJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_BIFCIIOBHJA_OFFSET))(this);
		}

		::System::Void EOJKEHNFMOF(::Spine::Unity::ISkeletonRenderer* IMOIEAADGIN)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::ISkeletonRenderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_EOJKEHNFMOF_OFFSET))(this, IMOIEAADGIN);
		}

		::System::Void NHHLAKBJHAD(::UnityEngine::Camera* EKDNCNECPIG, ::UnityEngine::Vector3 DJLIADAIMMO, ::UnityEngine::Vector3 BCCBEJBOPMB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_NHHLAKBJHAD_OFFSET))(this, EKDNCNECPIG, DJLIADAIMMO, BCCBEJBOPMB);
		}

		::UnityEngine::Material* CDJNDNIINIJ(::UnityEngine::Texture* MBJBMGMAFMN)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_CDJNDNIINIJ_OFFSET))(this, MBJBMGMAFMN);
		}

		::UnityEngine::Material* HLNBHEPMEBK(::UnityEngine::Texture* MBJBMGMAFMN)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_HLNBHEPMEBK_OFFSET))(this, MBJBMGMAFMN);
		}

		::System::Void FEFBDCFDBKD(::System::Int32 IDHDLACAAGG, ::Il2CppArray<::UnityEngine::Mesh*>* AOBFMOKIJDG, ::Il2CppArray<::UnityEngine::Material*>* OFNGLEKKJEI, ::Il2CppArray<::UnityEngine::Texture*>* IEGBFMBLPDG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::UnityEngine::Mesh*>*, ::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Texture*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_FEFBDCFDBKD_OFFSET))(this, IDHDLACAAGG, AOBFMOKIJDG, OFNGLEKKJEI, IEGBFMBLPDG);
		}

		::System::Void DLKHNELNDOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_DLKHNELNDOL_OFFSET))(this);
		}

		::System::Void GFJMBJLKBPD(::Spine::Unity::SkeletonRendererInstruction* PNBPLLNPNIP)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRendererInstruction*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_GFJMBJLKBPD_OFFSET))(this, PNBPLLNPNIP);
		}

		::System::Void PAKIHMMPIPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINESKELETONGRAPHICRENDERTEXTURE_PAKIHMMPIPN_OFFSET))(this);
		}
	};
}
