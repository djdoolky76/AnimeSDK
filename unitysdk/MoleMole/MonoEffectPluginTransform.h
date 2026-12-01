#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectPluginBase.h"
#include "unitysdk/MoleMole/MonoEffectPluginTransform_JLPKIHOKMGJ.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/MonoEffectPluginTransform_SyncDataStruct.h"

namespace MoleMole { class MonoEffect; }
namespace MoleMole { class MonoEffectPluginTransform_NINOCKOKHFF; }
namespace System { class Object; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_CBMMLJPKFDN_OFFSET UNITYSDK_OFFSET(0x195581A0)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_DOUPDATETRANSFORMLIST_OFFSET UNITYSDK_OFFSET(0x19556F40)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_EPNNOPDCCMB_OFFSET UNITYSDK_OFFSET(0x19557380)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_GET_RENDERERS_OFFSET UNITYSDK_OFFSET(0x195563C0)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_HKNOHJMNMHI_OFFSET UNITYSDK_OFFSET(0x19557890)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ICJMJHFKHKC_OFFSET UNITYSDK_OFFSET(0x19557990)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_IHMLOCLEHDK_OFFSET UNITYSDK_OFFSET(0x195564E0)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_MBJGNJBHGAP_OFFSET UNITYSDK_OFFSET(0x19558F10)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x19557190)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x19556F90)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x19556D20)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x195570F0)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x195574C0)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_SET_RENDERERS_OFFSET UNITYSDK_OFFSET(0x195563D0)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0x19557790)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x19557740)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginTransform_TypeDefinitionIndex = 84768;

	class MonoEffectPluginTransform : public ::MoleMole::MonoEffectPluginBase
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_EGAOLKAKLKI()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x13600);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_JPHFIIOJEFL()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x13608);
		}
		static ::System::Int32* StaticGet_NFCENIOHKBN()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x13610);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_JKAMFNNJHNB()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x13618);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_MBBLJCELIKK()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x13620);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_IMELPNOGJKB()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x13628);
		}
		static ::System::Int32* StaticGet_GNHBPDCNFOA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x13630);
		}
		static ::System::Int32* StaticGet_NDIGEGNGPBO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x13634);
		}
		static ::System::Int32* StaticGet_MDLPNEJOKCN()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x13638);
		}
		static ::System::Int32* StaticGet_BLNLIPCDICL()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginTransform_TypeDefinitionIndex)->GetStaticField(0x1363C);
		}
		// static const ::System::String* NDFJLHIKOIE; // 0x0
		// static const ::System::String* ODCLPILBCML; // 0x0
		// static const ::System::String* KKNPOGNMLOG; // 0x0
		// static const ::System::String* HOIPJOPDLAI; // 0x0
		// static const ::System::String* IGCPOIPNFDE; // 0x0
		// static const ::System::String* ENCHDIHIDHA; // 0x0
		// static const ::System::String* MDDGEKENAOA; // 0x0
		// static const ::System::String* AGOEBGIDHFI; // 0x0
		// static const ::System::String* DOFNOHJHHPG; // 0x0
		// static const ::System::String* CHCPMNPHCJC; // 0x0
		// static const ::System::String* KOJCGFAKHPL; // 0x0
		::MoleMole::MonoEffectPluginTransform_JLPKIHOKMGJ strategy; // 0x18
		::System::Boolean isSceneEffect; // 0x1C
		::System::Boolean tickMuted; // 0x1D
		::System::Byte _padding0[0x2];
		::Il2CppArray<::UnityEngine::Renderer*>* BHOPMEMLMEI; // 0x20
		::MoleMole::MonoEffect* monoEffect; // 0x28
		::UnityEngine::Vector3 BABENOLPJKG; // 0x30
		::UnityEngine::Quaternion OPFBDMFAIHO; // 0x3C
		::UnityEngine::Vector3 OCDNJAFGIBL; // 0x4C
		::Il2CppArray<::System::Object*>* CIOGPHGBAGL; // 0x58
		::Il2CppArray<::System::Object*>* _syncDataStructs; // 0x60
		::UnityEngine::MaterialPropertyBlock* JGPFJJLACCD; // 0x68
		::System::Boolean EAFJAALMKMA; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM__CCTOR_OFFSET))();
		}

		::Il2CppArray<::UnityEngine::Renderer*>* get_Renderers()
		{
			return ((::Il2CppArray<::UnityEngine::Renderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_GET_RENDERERS_OFFSET))(this);
		}

		::System::Void set_Renderers(::Il2CppArray<::UnityEngine::Renderer*>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_SET_RENDERERS_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONDESTROY_OFFSET))(this);
		}

		::System::Void DoUpdateTransformList(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_DOUPDATETRANSFORMLIST_OFFSET))(this, ECBMHIJAHHI);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ONVALIDATE_OFFSET))(this);
		}

		::System::Void IHMLOCLEHDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_IHMLOCLEHDK_OFFSET))(this);
		}

		::System::Void HKNOHJMNMHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_HKNOHJMNMHI_OFFSET))(this);
		}

		::System::Void EPNNOPDCCMB(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_EPNNOPDCCMB_OFFSET))(this, ECBMHIJAHHI);
		}

		static ::System::Void MBJGNJBHGAP(::MoleMole::MonoEffectPluginTransform_SyncDataStruct& HOGGPFHHOHA, ::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
		{
			return ((::System::Void(*)(::MoleMole::MonoEffectPluginTransform_SyncDataStruct&, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_MBJGNJBHGAP_OFFSET))(HOGGPFHHOHA, ECBMHIJAHHI);
		}

		::System::Void ICJMJHFKHKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_ICJMJHFKHKC_OFFSET))(this);
		}

		::System::Void CBMMLJPKFDN(::MoleMole::MonoEffectPluginTransform_NINOCKOKHFF* HOGGPFHHOHA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginTransform_NINOCKOKHFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_CBMMLJPKFDN_OFFSET))(this, HOGGPFHHOHA);
		}
	};
}
