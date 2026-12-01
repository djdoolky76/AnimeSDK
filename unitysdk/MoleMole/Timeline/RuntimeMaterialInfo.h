#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/RecorderMaterialType.h"
#include "unitysdk/MoleMole/Timeline/RecorderUnitType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Timeline/KFrameFieldType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace MoleMole::Timeline { class ColorRecorderUnit; }
namespace MoleMole::Timeline { class FloatRecorderUnit; }
namespace MoleMole::Timeline { class KeyframeMBP; }
namespace MoleMole::Timeline { class TextureRecorderUnit; }
namespace MoleMole::Timeline { class Vector4RecorderUnit; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class MethodInfo; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_AEGNKEOHHOF_OFFSET UNITYSDK_OFFSET(0x1C4F2060)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_AKBBDCGOBDB_1_OFFSET UNITYSDK_OFFSET(0x1C4EF8D0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_AKBBDCGOBDB_OFFSET UNITYSDK_OFFSET(0x1C4F3800)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_BLMNLHBEMII_OFFSET UNITYSDK_OFFSET(0x1C4F3020)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_BMKACMJFOMD_OFFSET UNITYSDK_OFFSET(0x1C4F50C0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CIOEDPHPJLD_OFFSET UNITYSDK_OFFSET(0x1C4F0120)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CKJDCGILDFA_1_OFFSET UNITYSDK_OFFSET(0x1C4F4480)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CKJDCGILDFA_2_OFFSET UNITYSDK_OFFSET(0x1C4FC020)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CKJDCGILDFA_3_OFFSET UNITYSDK_OFFSET(0x1C4FE0B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CKJDCGILDFA_OFFSET UNITYSDK_OFFSET(0x1C4F3F20)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_DNOPAIBMFGN_OFFSET UNITYSDK_OFFSET(0x1C4F31D0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_DOKCHGPCEME_OFFSET UNITYSDK_OFFSET(0x1C4F5290)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_ENGBAHFLBCK_1_OFFSET UNITYSDK_OFFSET(0x1C4F6F00)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_ENGBAHFLBCK_OFFSET UNITYSDK_OFFSET(0x1C4F29A0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_FDCNIBBFIEC_OFFSET UNITYSDK_OFFSET(0x1C4F3EE0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_FFHGHGMMIAE_OFFSET UNITYSDK_OFFSET(0x1C4F47B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_FLKAPFLJMIE_OFFSET UNITYSDK_OFFSET(0x1C4FE5D0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_FPAJIFEOAMA_OFFSET UNITYSDK_OFFSET(0x1C4F6D80)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GET_MESHRENDERER_OFFSET UNITYSDK_OFFSET(0x1C4EF370)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GET__MATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x1C4EF380)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GFLOLNKCMLP_OFFSET UNITYSDK_OFFSET(0x1C4F7660)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_HNLBBDIFHKG_OFFSET UNITYSDK_OFFSET(0x1C4F45E0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_ICEAFOGDMFH_OFFSET UNITYSDK_OFFSET(0x1C4F4E00)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JBFCDMFOANA_OFFSET UNITYSDK_OFFSET(0x1C4F52E0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JFCFHPDDDHP_OFFSET UNITYSDK_OFFSET(0x1C4FC3D0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JFEJCCKFGED_OFFSET UNITYSDK_OFFSET(0x1C4F3860)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JGCMGMCBIHK_OFFSET UNITYSDK_OFFSET(0x1C4F8AC0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JKACGNBGDEK_OFFSET UNITYSDK_OFFSET(0x1C4F4980)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_KBOFCCGLLOJ_OFFSET UNITYSDK_OFFSET(0x1C4FE230)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_KOJHPDBBEFB_OFFSET UNITYSDK_OFFSET(0x1C4F3D20)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LAOAOCPIFIN_1_OFFSET UNITYSDK_OFFSET(0x1C4FB120)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LAOAOCPIFIN_2_OFFSET UNITYSDK_OFFSET(0x1C4FAC70)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LAOAOCPIFIN_3_OFFSET UNITYSDK_OFFSET(0x1C4FB870)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LAOAOCPIFIN_OFFSET UNITYSDK_OFFSET(0x1C4F4190)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LHKOPJCGKFL_OFFSET UNITYSDK_OFFSET(0x1C4F5720)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LKDKAEIIDKL_OFFSET UNITYSDK_OFFSET(0x1C4FEF60)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LPHLMCFGELJ_OFFSET UNITYSDK_OFFSET(0x1C4F1EC0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_MABDICPONPP_OFFSET UNITYSDK_OFFSET(0x1C4FE320)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C4F7520)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_MKDFGGEPJFA_OFFSET UNITYSDK_OFFSET(0x1C4F20F0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_NGHFBJJFAHD_OFFSET UNITYSDK_OFFSET(0x1C4F4EE0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_NJJMPKCPEMG_OFFSET UNITYSDK_OFFSET(0x1C4F40A0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_NKOFPEJLDNP_OFFSET UNITYSDK_OFFSET(0x1C4F8940)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_ODEJKBBMPGL_OFFSET UNITYSDK_OFFSET(0x1C4EF930)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_OPGDNHPBNPN_OFFSET UNITYSDK_OFFSET(0x1C4F91B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_PCOPPBCINEI_OFFSET UNITYSDK_OFFSET(0x1C4FC180)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1C4FE390)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C4F1810)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1C4F13B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4EF420)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimeMaterialInfo_TypeDefinitionIndex = 84818;

	class RuntimeMaterialInfo : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_DirectVectorPropertyKeys()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BB90);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>*>** StaticGet_avatar_keywords_enable()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BB98);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_SpShaderPassList()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BBA0);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_skipPropertyKeys()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BBA8);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>*>** StaticGet_avatar_shader_pass()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BBB0);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_PreZKeyWordList()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BBB8);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_properties()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BBC0);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_colorSubKey()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BBC8);
		}
		static ::System::Reflection::MethodInfo** StaticGet_addInstanceMaterialPathMethod()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BBD0);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_AoParamPropertyList()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BBD8);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_SkipFloatKeys()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x4BBE0);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_SetKeyWords()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x12820);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_LoadMaterial()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x12828);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_Recover()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x12830);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RecorderInit()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialInfo_TypeDefinitionIndex)->GetStaticField(0x12838);
		}
		// static const ::System::Int32 RenderType_Hair = 0x2; // 0x0
		// static const ::System::Int32 RenderType_EyeBrows = 0x1; // 0x0
		// static const ::System::String* MaterialPropertyHeaderStr; // 0x0
		// static const ::System::String* TextureInfoSuffix; // 0x0
		::System::Boolean showDetail; // 0x10
		::System::Boolean newMaterialInfo; // 0x11
		::System::Byte _padding0[0x6];
		::UnityEngine::Material* sourceMaterial; // 0x18
		::UnityEngine::Material* instanceMaterial; // 0x20
		::MoleMole::Timeline::RecorderMaterialType MaterialType; // 0x28
		::System::Int32 index; // 0x2C
		::System::Collections::Generic::List_1<::MoleMole::Timeline::TextureRecorderUnit*>* textureConfigs; // 0x30
		::System::Collections::Generic::List_1<::MoleMole::Timeline::Vector4RecorderUnit*>* textureInfoConfigs; // 0x38
		::System::Collections::Generic::List_1<::MoleMole::Timeline::FloatRecorderUnit*>* floatValConfigs; // 0x40
		::System::Collections::Generic::List_1<::MoleMole::Timeline::ColorRecorderUnit*>* ColorValConfigs; // 0x48
		::System::Int32 RendererQueue; // 0x50
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::String*>* recorderKeyList; // 0x58
		::UnityEngine::Renderer* meshRenderer; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture*>* init_textureConfigs; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Vector4>* init_textureInfoConfigs; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* init_floatValConfigs; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Color>* init_ColorValConfigs; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* _runtimeKeywordFloatCache; // 0x88
		::Il2CppArray<::System::Int32>* _recoverPropertyIds; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _textureInfoPropertyIds; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _keywordPropertyNames; // 0xA0
		::Il2CppArray<::System::Single>* _singleRecoverFloat; // 0xA8
		::Il2CppArray<::UnityEngine::Vector4>* _singleRecoverColor; // 0xB0
		::Il2CppArray<::UnityEngine::Color>* _singleInstanceColor; // 0xB8
		::System::Collections::Generic::List_1<::System::String*>* textKeyList; // 0xC0
		::System::Collections::Generic::List_1<::System::String*>* floatKeyList; // 0xC8
		::System::Collections::Generic::List_1<::System::String*>* colorKeyList; // 0xD0

		::System::Void _ctor(::UnityEngine::Renderer* PEMMINMCONB, ::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO__CTOR_OFFSET))(this, PEMMINMCONB, BIOCAHKFBAA);
		}

		::System::Void _ctor_1(::UnityEngine::Material* DIBNAONEAPG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO__CTOR_1_OFFSET))(this, DIBNAONEAPG);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO__CCTOR_OFFSET))();
		}

		::UnityEngine::Renderer* get_MeshRenderer()
		{
			return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GET_MESHRENDERER_OFFSET))(this);
		}

		::UnityEngine::MaterialPropertyBlock* get__materialPropertyBlock()
		{
			return ((::UnityEngine::MaterialPropertyBlock*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GET__MATERIALPROPERTYBLOCK_OFFSET))(this);
		}

		::System::Void LPHLMCFGELJ(::System::Boolean EBACIEMFINM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LPHLMCFGELJ_OFFSET))(this, EBACIEMFINM);
		}

		::System::Void AEGNKEOHHOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_AEGNKEOHHOF_OFFSET))(this);
		}

		::System::Void ENGBAHFLBCK(::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* MJLJHEKIGIB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_ENGBAHFLBCK_OFFSET))(this, MJLJHEKIGIB);
		}

		::System::Void AKBBDCGOBDB(::UnityEngine::Renderer* PEMMINMCONB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_AKBBDCGOBDB_OFFSET))(this, PEMMINMCONB);
		}

		static ::UnityEngine::Vector4 KOJHPDBBEFB(::UnityEngine::Material* DIBNAONEAPG, ::System::String* ILGCCLCKLBP)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Material*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_KOJHPDBBEFB_OFFSET))(DIBNAONEAPG, ILGCCLCKLBP);
		}

		::System::Void CIOEDPHPJLD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CIOEDPHPJLD_OFFSET))(this);
		}

		::System::Boolean CKJDCGILDFA(::System::String* OADGGOIJEJB, ::UnityEngine::Vector4 HNKPIJBBEMN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CKJDCGILDFA_OFFSET))(this, OADGGOIJEJB, HNKPIJBBEMN);
		}

		static ::System::String* NJJMPKCPEMG(::System::String* ILGCCLCKLBP, ::UnityEngine::Timeline::KFrameFieldType INACLAKAIMI)
		{
			return ((::System::String*(*)(::System::String*, ::UnityEngine::Timeline::KFrameFieldType))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_NJJMPKCPEMG_OFFSET))(ILGCCLCKLBP, INACLAKAIMI);
		}

		::System::Void LAOAOCPIFIN(::System::String* OADGGOIJEJB, ::System::Single HNKPIJBBEMN, ::System::Single MAPADLLIIIM, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LAIMJINLJOD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* ENPOJNCPGAD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LAOAOCPIFIN_OFFSET))(this, OADGGOIJEJB, HNKPIJBBEMN, MAPADLLIIIM, LAIMJINLJOD, ENPOJNCPGAD);
		}

		static ::System::String* HNLBBDIFHKG(::System::String* ILGCCLCKLBP, ::UnityEngine::Timeline::KFrameFieldType INACLAKAIMI)
		{
			return ((::System::String*(*)(::System::String*, ::UnityEngine::Timeline::KFrameFieldType))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_HNLBBDIFHKG_OFFSET))(ILGCCLCKLBP, INACLAKAIMI);
		}

		::MoleMole::Timeline::ColorRecorderUnit* FFHGHGMMIAE(::System::String* JDMEHBDNHBH)
		{
			return ((::MoleMole::Timeline::ColorRecorderUnit*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_FFHGHGMMIAE_OFFSET))(this, JDMEHBDNHBH);
		}

		::System::Void FDCNIBBFIEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_FDCNIBBFIEC_OFFSET))(this);
		}

		::UnityEngine::Material* ODEJKBBMPGL()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_ODEJKBBMPGL_OFFSET))(this);
		}

		::System::Void JKACGNBGDEK(::System::String* HOAPHMJPBAI, ::UnityEngine::Timeline::KFrameFieldType INACLAKAIMI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Timeline::KFrameFieldType))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JKACGNBGDEK_OFFSET))(this, HOAPHMJPBAI, INACLAKAIMI);
		}

		static ::System::Int32 NGHFBJJFAHD(::UnityEngine::Material* DIBNAONEAPG)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_NGHFBJJFAHD_OFFSET))(DIBNAONEAPG);
		}

		::MoleMole::Timeline::FloatRecorderUnit* BMKACMJFOMD(::System::String* JDMEHBDNHBH)
		{
			return ((::MoleMole::Timeline::FloatRecorderUnit*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_BMKACMJFOMD_OFFSET))(this, JDMEHBDNHBH);
		}

		::System::Boolean CKJDCGILDFA_1(::System::String* OADGGOIJEJB, ::System::Single HNKPIJBBEMN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CKJDCGILDFA_1_OFFSET))(this, OADGGOIJEJB, HNKPIJBBEMN);
		}

		::UnityEngine::MaterialPropertyBlock* DOKCHGPCEME()
		{
			return ((::UnityEngine::MaterialPropertyBlock*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_DOKCHGPCEME_OFFSET))(this);
		}

		::MoleMole::Timeline::RecorderUnitType JBFCDMFOANA(::System::String* GJAIDBBKNBF)
		{
			return ((::MoleMole::Timeline::RecorderUnitType(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JBFCDMFOANA_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Void LHKOPJCGKFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LHKOPJCGKFL_OFFSET))(this);
		}

		::System::Void MJPNJNDNLIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_MJPNJNDNLIE_OFFSET))(this);
		}

		static ::System::String* ICEAFOGDMFH(::System::String* ILGCCLCKLBP)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_ICEAFOGDMFH_OFFSET))(ILGCCLCKLBP);
		}

		::System::Void GFLOLNKCMLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GFLOLNKCMLP_OFFSET))(this);
		}

		::System::Void JGCMGMCBIHK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JGCMGMCBIHK_OFFSET))(this);
		}

		::System::Void AKBBDCGOBDB_1(::UnityEngine::Renderer* PEMMINMCONB, ::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_AKBBDCGOBDB_1_OFFSET))(this, PEMMINMCONB, BIOCAHKFBAA);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* OPGDNHPBNPN(::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* ENPOJNCPGAD, ::UnityEngine::Material* CPHDAIDEGJO)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_OPGDNHPBNPN_OFFSET))(this, ENPOJNCPGAD, CPHDAIDEGJO);
		}

		::System::Void ENGBAHFLBCK_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_ENGBAHFLBCK_1_OFFSET))(this);
		}

		::System::Boolean CKJDCGILDFA_2(::System::String* OADGGOIJEJB, ::UnityEngine::Texture* HNKPIJBBEMN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CKJDCGILDFA_2_OFFSET))(this, OADGGOIJEJB, HNKPIJBBEMN);
		}

		::System::Void PCOPPBCINEI(::System::Collections::Generic::List_1<::System::String*>* GOALKJJCHID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_PCOPPBCINEI_OFFSET))(this, GOALKJJCHID);
		}

		::System::Void FPAJIFEOAMA(::System::Int32 LOFNNFKFJAG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_FPAJIFEOAMA_OFFSET))(this, LOFNNFKFJAG);
		}

		::System::Void LAOAOCPIFIN_1(::System::String* OADGGOIJEJB, ::UnityEngine::Vector4 HNKPIJBBEMN, ::UnityEngine::Vector4 MAPADLLIIIM, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LAIMJINLJOD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* ENPOJNCPGAD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LAOAOCPIFIN_1_OFFSET))(this, OADGGOIJEJB, HNKPIJBBEMN, MAPADLLIIIM, LAIMJINLJOD, ENPOJNCPGAD);
		}

		::System::Boolean JFCFHPDDDHP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JFCFHPDDDHP_OFFSET))(this);
		}

		::System::Void DNOPAIBMFGN(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* MGGNCANHBMI, ::UnityEngine::Material* DIBNAONEAPG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_DNOPAIBMFGN_OFFSET))(this, MGGNCANHBMI, DIBNAONEAPG);
		}

		::System::Boolean CKJDCGILDFA_3(::System::String* OADGGOIJEJB, ::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_CKJDCGILDFA_3_OFFSET))(this, OADGGOIJEJB, HNKPIJBBEMN);
		}

		::System::Void LAOAOCPIFIN_2(::System::String* OADGGOIJEJB, ::UnityEngine::Texture* HNKPIJBBEMN, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LAIMJINLJOD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Texture*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LAOAOCPIFIN_2_OFFSET))(this, OADGGOIJEJB, HNKPIJBBEMN, LAIMJINLJOD);
		}

		static ::System::String* KBOFCCGLLOJ(::System::String* ILGCCLCKLBP)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_KBOFCCGLLOJ_OFFSET))(ILGCCLCKLBP);
		}

		::UnityEngine::Material* BLMNLHBEMII()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_BLMNLHBEMII_OFFSET))(this);
		}

		::System::Void JFEJCCKFGED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_JFEJCCKFGED_OFFSET))(this);
		}

		static ::System::Void NKOFPEJLDNP(::UnityEngine::Material* DIBNAONEAPG, ::System::String* ILGCCLCKLBP, ::UnityEngine::Vector4 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_NKOFPEJLDNP_OFFSET))(DIBNAONEAPG, ILGCCLCKLBP, HNKPIJBBEMN);
		}

		::System::Void MABDICPONPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_MABDICPONPP_OFFSET))(this);
		}

		::Il2CppArray<::System::Int32>* MKDFGGEPJFA()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_MKDFGGEPJFA_OFFSET))(this);
		}

		::System::Boolean FLKAPFLJMIE(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* GMGPMGMELGK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_FLKAPFLJMIE_OFFSET))(this, GMGPMGMELGK);
		}

		::System::Void LKDKAEIIDKL(::UnityEngine::Material* DIBNAONEAPG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LKDKAEIIDKL_OFFSET))(this, DIBNAONEAPG);
		}

		::System::Void LAOAOCPIFIN_3(::System::String* OADGGOIJEJB, ::UnityEngine::Color HNKPIJBBEMN, ::UnityEngine::Color LIOKCOEJIED, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LAIMJINLJOD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* ENPOJNCPGAD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_LAOAOCPIFIN_3_OFFSET))(this, OADGGOIJEJB, HNKPIJBBEMN, LIOKCOEJIED, LAIMJINLJOD, ENPOJNCPGAD);
		}

		::System::Void PJPMNEMEHCJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_PJPMNEMEHCJ_OFFSET))(this);
		}
	};
}
