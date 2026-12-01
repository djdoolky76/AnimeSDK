#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshRenderer; }

#define NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_APPLYMOBILESHADOWOFF_OFFSET UNITYSDK_OFFSET(0x136B3FF0)
#define NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_APPLYSUNPVS_OFFSET UNITYSDK_OFFSET(0x136B4250)
#define NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_FLUSHPENDINGDESTROY_OFFSET UNITYSDK_OFFSET(0x136B46B0)
#define NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_FLUSHPENDINGPVSHANDLES_OFFSET UNITYSDK_OFFSET(0x136B4970)
#define NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x136B3FA0)
#define NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_QUEUEORDESTROY_OFFSET UNITYSDK_OFFSET(0x136B4A10)
#define NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_START_OFFSET UNITYSDK_OFFSET(0x136B4660)
#define NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x136B4E70)
#define NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x136B4CB0)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingSunPVSHelper_TypeDefinitionIndex = 64696;

	class NapStreamingSunPVSHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_EnableSunPVS()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapStreamingSunPVSHelper_TypeDefinitionIndex)->GetStaticField(0x15620);
		}
		::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* renderers; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* pvsHandles; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* shadowOffOnMobiles; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* m_PendingDestroyRenderers; // 0x30
		::Il2CppArray<::System::Int32>* m_PendingPVSHandles; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_ONENABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_START_OFFSET))(this);
		}

		::System::Void ApplyMobileShadowOff()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_APPLYMOBILESHADOWOFF_OFFSET))(this);
		}

		::System::Void ApplySunPVS()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_APPLYSUNPVS_OFFSET))(this);
		}

		::System::Void QueueOrDestroy(::UnityEngine::MeshRenderer* renderer)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_QUEUEORDESTROY_OFFSET))(this, renderer);
		}

		::System::Void FlushPendingDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_FLUSHPENDINGDESTROY_OFFSET))(this);
		}

		::System::Void FlushPendingPVSHandles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGSUNPVSHELPER_FLUSHPENDINGPVSHANDLES_OFFSET))(this);
		}
	};
}
