#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }

#define MIHOYO_HYG_ENTITIES_FAKEENTITYRESOURCECLEANUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9D272D0)
#define MIHOYO_HYG_ENTITIES_FAKEENTITYRESOURCECLEANUP_SETSOURCEENTITY_OFFSET UNITYSDK_OFFSET(0x9D277C0)
#define MIHOYO_HYG_ENTITIES_FAKEENTITYRESOURCECLEANUP_TRACK_OFFSET UNITYSDK_OFFSET(0x9D27570)
#define MIHOYO_HYG_ENTITIES_FAKEENTITYRESOURCECLEANUP__CTOR_OFFSET UNITYSDK_OFFSET(0x9D27550)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FakeEntityResourceCleanup_TypeDefinitionIndex = 22831;

	class FakeEntityResourceCleanup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Object*>* _runtimeAssets; // 0x20
		::System::UInt64 _sourceEntityGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FAKEENTITYRESOURCECLEANUP__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FAKEENTITYRESOURCECLEANUP_ONDESTROY_OFFSET))(this);
		}

		::System::Void Track(::UnityEngine::Object* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FAKEENTITYRESOURCECLEANUP_TRACK_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void SetSourceEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FAKEENTITYRESOURCECLEANUP_SETSOURCEENTITY_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
