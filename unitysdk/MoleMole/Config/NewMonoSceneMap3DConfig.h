#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MonoSceneMap3DConfig.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class NewMonoSceneMap3DConfig_NewConfig; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_CKFJFABFNID_OFFSET UNITYSDK_OFFSET(0x1D172310)
#define MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_JNIOFPHDFCN_OFFSET UNITYSDK_OFFSET(0x1D171BB0)
#define MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_PROCESSNEWCONFIG_OFFSET UNITYSDK_OFFSET(0x1D171000)
#define MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_SETCURRENTLAYERCENTERANDHEIGHT_OFFSET UNITYSDK_OFFSET(0x1D1718E0)
#define MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1722A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int NewMonoSceneMap3DConfig_TypeDefinitionIndex = 84036;

	class NewMonoSceneMap3DConfig : public ::MonoSceneMap3DConfig
	{
	public:
		::MoleMole::Config::NewMonoSceneMap3DConfig_NewConfig* ConfigData; // 0x1C0
		::System::Int32 OHLAPEJEGOF; // 0x1C8
		::UnityEngine::Bounds OIGOIBFDHBI; // 0x1CC
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* FOLNPDHCPAH; // 0x1E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void ProcessNewConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_PROCESSNEWCONFIG_OFFSET))(this);
		}

		::System::Void SetCurrentLayerCenterAndHeight(::UnityEngine::Vector3 CACEJAENCGC, ::UnityEngine::Vector3 MODNOFHIHOB, ::System::Int32 JBBBJHEDGJC, ::System::Collections::Generic::List_1<::System::Object*>* BNLDEJAEIGI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_SETCURRENTLAYERCENTERANDHEIGHT_OFFSET))(this, CACEJAENCGC, MODNOFHIHOB, JBBBJHEDGJC, BNLDEJAEIGI);
		}

		::System::Void CKFJFABFNID(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Vector3 HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL, ::System::Collections::Generic::List_1<::System::Object*>* KCKPGINALFP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_CKFJFABFNID_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
		}

		::System::Void JNIOFPHDFCN(::UnityEngine::Bounds MIJLKKJLKDH, ::System::Int32 JBBBJHEDGJC, ::System::Collections::Generic::List_1<::System::Object*>* BNLDEJAEIGI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NEWMONOSCENEMAP3DCONFIG_JNIOFPHDFCN_OFFSET))(this, MIJLKKJLKDH, JBBBJHEDGJC, BNLDEJAEIGI);
		}
	};
}
