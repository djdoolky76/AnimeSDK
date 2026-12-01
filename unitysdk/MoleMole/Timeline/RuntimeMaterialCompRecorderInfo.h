#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/RecorderUnitType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Timeline/KFrameFieldType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace MoleMole::Timeline { class AttrKeyFrames; }
namespace MoleMole::Timeline { class FrameRecorder; }
namespace MoleMole::Timeline { class KeyframeMBP; }
namespace MoleMole::Timeline { class RuntimeMaterialInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_AELCEACMHKO_OFFSET UNITYSDK_OFFSET(0x1AD83360)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_AKBBDCGOBDB_OFFSET UNITYSDK_OFFSET(0x1AD837E0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_BCMMNHKDHCE_OFFSET UNITYSDK_OFFSET(0x1AD829D0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_CMLFBBNHMBD_OFFSET UNITYSDK_OFFSET(0x1AD81170)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_DIDANHPBEJO_OFFSET UNITYSDK_OFFSET(0x1AD7F550)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_DKHBHMEIMFK_OFFSET UNITYSDK_OFFSET(0x1AD825B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_EAEGPIOENCK_OFFSET UNITYSDK_OFFSET(0x1AD820D0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_ECCCBOCPAPF_OFFSET UNITYSDK_OFFSET(0x1AD85060)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_EKGCBEMCHLE_OFFSET UNITYSDK_OFFSET(0x1AD846B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_ENLJBPGBDNH_OFFSET UNITYSDK_OFFSET(0x1AD7FC20)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_FELCIADCIOA_OFFSET UNITYSDK_OFFSET(0x1AD84510)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_FKCAOPDNEJA_OFFSET UNITYSDK_OFFSET(0x1AD817E0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x1AD7E800)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GET_FRAMEATTRS_OFFSET UNITYSDK_OFFSET(0x1AD7D730)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GET_INSTANCEMATERIALS_OFFSET UNITYSDK_OFFSET(0x1AD7D4C0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x1AD7E7E0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GICCDLAEILD_OFFSET UNITYSDK_OFFSET(0x1AD80DF0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GLDIJAEJCHC_OFFSET UNITYSDK_OFFSET(0x1AD7E4D0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GNMLAIIKFCM_OFFSET UNITYSDK_OFFSET(0x1AD814B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GPGNCCFLFLJ_OFFSET UNITYSDK_OFFSET(0x1AD84390)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_HKFJODDCFJL_OFFSET UNITYSDK_OFFSET(0x1AD7F350)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_IFDLOKKEDID_OFFSET UNITYSDK_OFFSET(0x1AD85200)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_IJDGDGKJOFH_OFFSET UNITYSDK_OFFSET(0x1AD82970)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_JKACGNBGDEK_OFFSET UNITYSDK_OFFSET(0x1AD82760)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KAJFLFPLEDB_OFFSET UNITYSDK_OFFSET(0x1AD7F310)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KAMDGEJHGEK_OFFSET UNITYSDK_OFFSET(0x1AD818E0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KIONFAIMDMJ_OFFSET UNITYSDK_OFFSET(0x1AD812B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KJLJABIGBEM_OFFSET UNITYSDK_OFFSET(0x1AD7FB90)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KOGILCDHOKG_OFFSET UNITYSDK_OFFSET(0x1AD807E0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_LODILIPAAAJ_OFFSET UNITYSDK_OFFSET(0x1AD83DD0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_MGAGPDNNOGH_OFFSET UNITYSDK_OFFSET(0x1AD7FD30)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_NGABAHIPEBD_OFFSET UNITYSDK_OFFSET(0x1AD84070)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_NNNMOPDEDFO_OFFSET UNITYSDK_OFFSET(0x1AD839B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_OAPHAMCKPJH_OFFSET UNITYSDK_OFFSET(0x1AD7EDB0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_OJLNKAIANCP_OFFSET UNITYSDK_OFFSET(0x1AD80850)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_OKMNKDMJBFH_OFFSET UNITYSDK_OFFSET(0x1AD849A0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_ONDINPELJCI_OFFSET UNITYSDK_OFFSET(0x1AD84C00)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_OOBLAIJCAKI_OFFSET UNITYSDK_OFFSET(0x1AD80930)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_PEPDMANLFDJ_OFFSET UNITYSDK_OFFSET(0x1AD80C70)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_PLKIOMEOALA_OFFSET UNITYSDK_OFFSET(0x1AD7E8A0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AD7E830)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD7DEB0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimeMaterialCompRecorderInfo_TypeDefinitionIndex = 77548;

	class RuntimeMaterialCompRecorderInfo : public ::System::Object
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RecoverMeshRenders()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialCompRecorderInfo_TypeDefinitionIndex)->GetStaticField(0x13E90);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_FillKeyFrames()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialCompRecorderInfo_TypeDefinitionIndex)->GetStaticField(0x13E98);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RecoverFrame()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialCompRecorderInfo_TypeDefinitionIndex)->GetStaticField(0x13EA0);
		}
		// static const ::System::Single mixDeltaFloat; // 0x0
		// static const ::System::String* MultiMaterialKey; // 0x0
		// static const ::System::String* MultiMaterialPattern; // 0x0
		::UnityEngine::Timeline::TimelineClip* TimelineClip; // 0x10
		::UnityEngine::Renderer* MeshRenderer; // 0x18
		::Il2CppArray<::UnityEngine::Material*>* sourceMaterials; // 0x20
		::System::Collections::Generic::List_1<::MoleMole::Timeline::RuntimeMaterialInfo*>* UpdateMeshRenderers; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Keyframe>*>* _frameAttrs; // 0x30
		::System::Collections::Generic::List_1<::MoleMole::Timeline::AttrKeyFrames*>* frameAttrsList; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _lastFrameSignatureByMaterialIndex; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*>* _runtimeKeyframeCacheByMaterialIndex; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*>* _runtimeKeyframeEntryPoolByMaterialIndex; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* _resolvedFrameKeyCacheByMaterialIndex; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::RecorderUnitType>* _frameRecorderTypeCache; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Timeline::KFrameFieldType>* _frameFieldTypeCache; // 0x68
		::MoleMole::Timeline::FrameRecorder* _runtimeFrameRecorder; // 0x70
		::MoleMole::Timeline::FrameRecorder* _inspectorFrameRecorder; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>* _runtimeFrameCurvesByMaterialIndex; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _runtimeFrameProperties; // 0x88
		::Il2CppArray<::System::Single>* _singleFrameFloat; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* cacheEndTimeDic; // 0x98

		::System::Void _ctor(::UnityEngine::Renderer* AAADMAIDBKO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO__CTOR_OFFSET))(this, AAADMAIDBKO);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::List_1<::UnityEngine::Material*>* get_instanceMaterials()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GET_INSTANCEMATERIALS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Keyframe>*>* get_FrameAttrs()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Keyframe>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GET_FRAMEATTRS_OFFSET))(this);
		}

		::System::Double get_startTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GET_STARTTIME_OFFSET))(this);
		}

		::System::Double get_endTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GET_ENDTIME_OFFSET))(this);
		}

		::System::Void PLKIOMEOALA(::System::Double NJDHJNHINPA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_PLKIOMEOALA_OFFSET))(this, NJDHJNHINPA);
		}

		static ::System::String* KJLJABIGBEM(::System::Int32 EABIOGPCABG)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KJLJABIGBEM_OFFSET))(EABIOGPCABG);
		}

		static ::System::Boolean ENLJBPGBDNH(::System::String* AFFLAGAHELD, ::System::Int32 EABIOGPCABG)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_ENLJBPGBDNH_OFFSET))(AFFLAGAHELD, EABIOGPCABG);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* MGAGPDNNOGH(::System::Double NJDHJNHINPA, ::System::Int32 EABIOGPCABG)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*(*)(::PVOID, ::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_MGAGPDNNOGH_OFFSET))(this, NJDHJNHINPA, EABIOGPCABG);
		}

		static ::System::Boolean OJLNKAIANCP(::MoleMole::Timeline::KeyframeMBP* AHLKNJFPINP, ::UnityEngine::Keyframe OCKAEMJOECI)
		{
			return ((::System::Boolean(*)(::MoleMole::Timeline::KeyframeMBP*, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_OJLNKAIANCP_OFFSET))(AHLKNJFPINP, OCKAEMJOECI);
		}

		::System::Void GLDIJAEJCHC(::System::Boolean BBPDDIAAEKH, ::UnityEngine::Material* DIBNAONEAPG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GLDIJAEJCHC_OFFSET))(this, BBPDDIAAEKH, DIBNAONEAPG);
		}

		::System::String* OOBLAIJCAKI(::System::Int32 EABIOGPCABG, ::System::String* AFFLAGAHELD)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_OOBLAIJCAKI_OFFSET))(this, EABIOGPCABG, AFFLAGAHELD);
		}

		::System::Void PEPDMANLFDJ(::UnityEngine::Renderer* AAADMAIDBKO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_PEPDMANLFDJ_OFFSET))(this, AAADMAIDBKO);
		}

		::System::Void CMLFBBNHMBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_CMLFBBNHMBD_OFFSET))(this);
		}

		::System::Void GNMLAIIKFCM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GNMLAIIKFCM_OFFSET))(this);
		}

		::System::Void KAMDGEJHGEK(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Keyframe>*>* ECGKNNLGHLI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Keyframe>*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KAMDGEJHGEK_OFFSET))(this, ECGKNNLGHLI);
		}

		::System::Void EAEGPIOENCK(::System::Boolean BBPDDIAAEKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_EAEGPIOENCK_OFFSET))(this, BBPDDIAAEKH);
		}

		::System::Boolean DKHBHMEIMFK(::System::Int32 EABIOGPCABG, ::System::Int32 KCNJAGBKEKF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_DKHBHMEIMFK_OFFSET))(this, EABIOGPCABG, KCNJAGBKEKF);
		}

		::System::Void JKACGNBGDEK(::System::Int32 EABIOGPCABG, ::System::String* HOAPHMJPBAI, ::UnityEngine::Timeline::KFrameFieldType INACLAKAIMI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::UnityEngine::Timeline::KFrameFieldType))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_JKACGNBGDEK_OFFSET))(this, EABIOGPCABG, HOAPHMJPBAI, INACLAKAIMI);
		}

		::System::Void OAPHAMCKPJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_OAPHAMCKPJH_OFFSET))(this);
		}

		::System::Void IJDGDGKJOFH(::System::Collections::Generic::List_1<::System::String*>* HDJMHIKMGCD, ::System::Double NJDHJNHINPA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_IJDGDGKJOFH_OFFSET))(this, HDJMHIKMGCD, NJDHJNHINPA);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* KOGILCDHOKG(::System::Int32 EABIOGPCABG, ::System::Double NJDHJNHINPA, ::System::Boolean FLDLLAGHGGD)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*(*)(::PVOID, ::System::Int32, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KOGILCDHOKG_OFFSET))(this, EABIOGPCABG, NJDHJNHINPA, FLDLLAGHGGD);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* HKFJODDCFJL(::System::Int32 EABIOGPCABG, ::System::Double NJDHJNHINPA)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*(*)(::PVOID, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_HKFJODDCFJL_OFFSET))(this, EABIOGPCABG, NJDHJNHINPA);
		}

		::MoleMole::Timeline::KeyframeMBP* AELCEACMHKO(::System::Int32 EABIOGPCABG, ::System::String* OPDLNMOBPCP, ::UnityEngine::Keyframe OCKAEMJOECI, ::MoleMole::Timeline::RecorderUnitType MBOIEAANHFI, ::UnityEngine::Timeline::KFrameFieldType KCCDCCCDKCA)
		{
			return ((::MoleMole::Timeline::KeyframeMBP*(*)(::PVOID, ::System::Int32, ::System::String*, ::UnityEngine::Keyframe, ::MoleMole::Timeline::RecorderUnitType, ::UnityEngine::Timeline::KFrameFieldType))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_AELCEACMHKO_OFFSET))(this, EABIOGPCABG, OPDLNMOBPCP, OCKAEMJOECI, MBOIEAANHFI, KCCDCCCDKCA);
		}

		::System::Void AKBBDCGOBDB(::UnityEngine::Renderer* AAADMAIDBKO, ::UnityEngine::Timeline::TimelineClip* CCCNHLMPKLI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_AKBBDCGOBDB_OFFSET))(this, AAADMAIDBKO, CCCNHLMPKLI);
		}

		::System::Void NNNMOPDEDFO(::System::Boolean EBACIEMFINM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_NNNMOPDEDFO_OFFSET))(this, EBACIEMFINM);
		}

		::System::Void LODILIPAAAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_LODILIPAAAJ_OFFSET))(this);
		}

		::System::Void NGABAHIPEBD(::UnityEngine::Renderer* AAADMAIDBKO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_NGABAHIPEBD_OFFSET))(this, AAADMAIDBKO);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* FKCAOPDNEJA(::System::Int32 EABIOGPCABG, ::System::Double NJDHJNHINPA)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*(*)(::PVOID, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_FKCAOPDNEJA_OFFSET))(this, EABIOGPCABG, NJDHJNHINPA);
		}

		::System::Int32 GPGNCCFLFLJ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GPGNCCFLFLJ_OFFSET))(this);
		}

		::System::Void KIONFAIMDMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KIONFAIMDMJ_OFFSET))(this);
		}

		::UnityEngine::Timeline::KFrameFieldType FELCIADCIOA(::MoleMole::Timeline::RecorderUnitType MBOIEAANHFI, ::System::String* AFFLAGAHELD)
		{
			return ((::UnityEngine::Timeline::KFrameFieldType(*)(::PVOID, ::MoleMole::Timeline::RecorderUnitType, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_FELCIADCIOA_OFFSET))(this, MBOIEAANHFI, AFFLAGAHELD);
		}

		::System::Void EKGCBEMCHLE(::System::Double NJDHJNHINPA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_EKGCBEMCHLE_OFFSET))(this, NJDHJNHINPA);
		}

		::System::Void OKMNKDMJBFH(::UnityEngine::Renderer* AAADMAIDBKO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_OKMNKDMJBFH_OFFSET))(this, AAADMAIDBKO);
		}

		::System::Void BCMMNHKDHCE(::System::Int32 EABIOGPCABG, ::System::Double NJDHJNHINPA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* MJLJHEKIGIB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Double, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_BCMMNHKDHCE_OFFSET))(this, EABIOGPCABG, NJDHJNHINPA, MJLJHEKIGIB);
		}

		::System::Collections::Generic::List_1<::System::Object*>* ONDINPELJCI(::System::Int32 EABIOGPCABG, ::MoleMole::Timeline::RuntimeMaterialInfo* MANKDDKJPMH)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Int32, ::MoleMole::Timeline::RuntimeMaterialInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_ONDINPELJCI_OFFSET))(this, EABIOGPCABG, MANKDDKJPMH);
		}

		::System::Void GICCDLAEILD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_GICCDLAEILD_OFFSET))(this);
		}

		static ::System::Boolean KAJFLFPLEDB(::UnityEngine::Material* DIBNAONEAPG)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KAJFLFPLEDB_OFFSET))(DIBNAONEAPG);
		}

		::MoleMole::Timeline::RecorderUnitType ECCCBOCPAPF(::MoleMole::Timeline::RuntimeMaterialInfo* MANKDDKJPMH, ::System::String* OPDLNMOBPCP)
		{
			return ((::MoleMole::Timeline::RecorderUnitType(*)(::PVOID, ::MoleMole::Timeline::RuntimeMaterialInfo*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_ECCCBOCPAPF_OFFSET))(this, MANKDDKJPMH, OPDLNMOBPCP);
		}

		::System::Void DIDANHPBEJO(::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* MJLJHEKIGIB, ::UnityEngine::MaterialPropertyBlock* PAFFAAPICKO, ::System::Collections::Generic::List_1<::System::Int32>* JIOJOCIIANP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*, ::UnityEngine::MaterialPropertyBlock*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_DIDANHPBEJO_OFFSET))(this, MJLJHEKIGIB, PAFFAAPICKO, JIOJOCIIANP);
		}

		static ::System::Int32 IFDLOKKEDID(::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>* MJLJHEKIGIB)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Timeline::KeyframeMBP*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_IFDLOKKEDID_OFFSET))(MJLJHEKIGIB);
		}
	};
}
