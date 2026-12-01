#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectPluginAttachToCamera_AspectOffset.h"
#include "unitysdk/MoleMole/MonoEffectPluginAttachToCamera_FovOffset.h"
#include "unitysdk/MoleMole/MonoEffectPluginAttachToCamera_LOKLDLHBKMO.h"
#include "unitysdk/MoleMole/MonoEffectPluginAttachToCamera_V3Curve.h"
#include "unitysdk/MoleMole/MonoEffectPluginBase.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_BOBKAOPFCMH_OFFSET UNITYSDK_OFFSET(0x14F0F160)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_DAELABJNPEH_OFFSET UNITYSDK_OFFSET(0x14F10240)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_FENMOAALBNG_OFFSET UNITYSDK_OFFSET(0x14F0FD00)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_GETADAPTASPECTOFFSET_OFFSET UNITYSDK_OFFSET(0x14F0EEA0)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_GLDJAOEHDJL_OFFSET UNITYSDK_OFFSET(0x14F0F990)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_GMMMOAJDGHN_OFFSET UNITYSDK_OFFSET(0x14F101B0)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_HNHNGIPBKFN_OFFSET UNITYSDK_OFFSET(0x14F10680)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_IKMDGINLHKM_OFFSET UNITYSDK_OFFSET(0x14F0FE70)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_JCMMFEKENKE_OFFSET UNITYSDK_OFFSET(0x14F102A0)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_KFOCCFLFJGG_OFFSET UNITYSDK_OFFSET(0x14F10590)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_LOKIBFNANGH_OFFSET UNITYSDK_OFFSET(0x14F10620)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_MJPNGODKCAO_OFFSET UNITYSDK_OFFSET(0x14F106F0)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_NDFLMDEIGPB_OFFSET UNITYSDK_OFFSET(0x14F10750)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F0FE60)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F0FE10)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginAttachToCamera_TypeDefinitionIndex = 84597;

	class MonoEffectPluginAttachToCamera : public ::MoleMole::MonoEffectPluginBase
	{
	public:
		static ::System::Single* StaticGet_NJPGJLIBKJM()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginAttachToCamera_TypeDefinitionIndex)->GetStaticField(0x12F10);
		}
		// static const ::System::String* JOPJJBMEJDJ; // 0x0
		// static const ::System::String* FLGFPDGINEL; // 0x0
		// static const ::System::String* EKDMFKGEEHP; // 0x0
		// static const ::System::String* FBKPJCPLCGD; // 0x0
		::System::String* transformRootName; // 0x18
		::MoleMole::MonoEffectPluginAttachToCamera_LOKLDLHBKMO attachStrategy; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Object*>* AspectOffsets; // 0x28
		::UnityEngine::Vector3 attachOffset; // 0x30
		::UnityEngine::Vector3 attachScale; // 0x3C
		::UnityEngine::Vector3 attachRotation; // 0x48
		::MoleMole::MonoEffectPluginAttachToCamera_FovOffset minFovAttachOffset; // 0x54
		::MoleMole::MonoEffectPluginAttachToCamera_FovOffset maxFovAttachOffset; // 0x64
		::System::Boolean isOpenAddFovScale; // 0x74
		::System::Boolean isFovScale; // 0x75
		::System::Boolean isUseGlobalConfig; // 0x76
		::System::Byte _padding1[0x1];
		::MoleMole::MonoEffectPluginAttachToCamera_AspectOffset minRatioAttachOffset; // 0x78
		::MoleMole::MonoEffectPluginAttachToCamera_AspectOffset midRatioAttachOffset; // 0xB4
		::MoleMole::MonoEffectPluginAttachToCamera_AspectOffset maxRatioAttachOffset; // 0xF0
		::System::Boolean OpenAspectCurve; // 0x12C
		::System::Boolean OpenMidAspectConfig; // 0x12D
		::System::Byte _padding2[0x2];
		::MoleMole::MonoEffectPluginAttachToCamera_V3Curve minMaxRatioCurve1; // 0x130
		::MoleMole::MonoEffectPluginAttachToCamera_V3Curve minMaxRatioCurve2; // 0x168

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA__CCTOR_OFFSET))();
		}

		::UnityEngine::Vector3 GetAdaptAspectOffset(::System::Single IJIFFMIGOEJ, ::System::Single GIAPJIJPLND)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_GETADAPTASPECTOFFSET_OFFSET))(this, IJIFFMIGOEJ, GIAPJIJPLND);
		}

		::System::Void IKMDGINLHKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_IKMDGINLHKM_OFFSET))(this);
		}

		::System::Boolean GMMMOAJDGHN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_GMMMOAJDGHN_OFFSET))(this);
		}

		::UnityEngine::Vector3 BOBKAOPFCMH(::System::Single IJIFFMIGOEJ, ::System::Single HLDLLJGEHBE)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_BOBKAOPFCMH_OFFSET))(this, IJIFFMIGOEJ, HLDLLJGEHBE);
		}

		::System::Boolean KFOCCFLFJGG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_KFOCCFLFJGG_OFFSET))(this);
		}

		::System::Boolean LOKIBFNANGH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_LOKIBFNANGH_OFFSET))(this);
		}

		::System::Boolean DAELABJNPEH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_DAELABJNPEH_OFFSET))(this);
		}

		::System::Void HNHNGIPBKFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_HNHNGIPBKFN_OFFSET))(this);
		}

		::System::Boolean GLDJAOEHDJL(::System::Single IJIFFMIGOEJ, ::MoleMole::MonoEffectPluginAttachToCamera_FovOffset& JIEJJPFICLP, ::MoleMole::MonoEffectPluginAttachToCamera_FovOffset& BGNGKKMODEN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::MonoEffectPluginAttachToCamera_FovOffset&, ::MoleMole::MonoEffectPluginAttachToCamera_FovOffset&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_GLDJAOEHDJL_OFFSET))(this, IJIFFMIGOEJ, JIEJJPFICLP, BGNGKKMODEN);
		}

		static ::UnityEngine::Vector3 FENMOAALBNG(::System::Single HLDLLJGEHBE, ::MoleMole::MonoEffectPluginAttachToCamera_FovOffset CJHGEGMHFNL, ::MoleMole::MonoEffectPluginAttachToCamera_FovOffset MIGGPJPDNEN)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::MoleMole::MonoEffectPluginAttachToCamera_FovOffset, ::MoleMole::MonoEffectPluginAttachToCamera_FovOffset))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_FENMOAALBNG_OFFSET))(HLDLLJGEHBE, CJHGEGMHFNL, MIGGPJPDNEN);
		}

		::System::Boolean MJPNGODKCAO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_MJPNGODKCAO_OFFSET))(this);
		}

		::System::Boolean JCMMFEKENKE(::System::Single IJIFFMIGOEJ, ::UnityEngine::Vector3& FEFLDILBLMD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_JCMMFEKENKE_OFFSET))(this, IJIFFMIGOEJ, FEFLDILBLMD);
		}

		::System::Boolean NDFLMDEIGPB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_NDFLMDEIGPB_OFFSET))(this);
		}
	};
}
