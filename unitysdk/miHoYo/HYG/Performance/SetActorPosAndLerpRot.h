#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8650C80)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT_INVOKE_OFFSET UNITYSDK_OFFSET(0x86505A0)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT_LERPROTATECOROUTINE_OFFSET UNITYSDK_OFFSET(0x8650B10)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__CTOR_OFFSET UNITYSDK_OFFSET(0x8650510)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8650DC0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SetActorPosAndLerpRot_TypeDefinitionIndex = 301;

	class SetActorPosAndLerpRot : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorName; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* position; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* rotation; // 0x30
		::System::Single rotDuration; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		static ::System::Collections::IEnumerator* LerpRotateCoroutine(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::UnityEngine::Quaternion F03407839A269BEB, ::UnityEngine::Quaternion A778DFCD47CAEC20, ::System::Single AFD5C6E23FE127FA, ::System::Action* BC809350E7699DCA)
		{
			return ((::System::Collections::IEnumerator*(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT_LERPROTATECOROUTINE_OFFSET))(B8D7E741561234D3, F03407839A269BEB, A778DFCD47CAEC20, AFD5C6E23FE127FA, BC809350E7699DCA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
