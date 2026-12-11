#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AI/OffMeshLinkData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::AI { class NavMeshPath; }
namespace miHoYo::HYG::AI { class NativeNavmeshAgent; }

#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xCEEE410)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xCEEE400)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xCEEEC20)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xCEEEBF0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_EEB88BFC87B3797A_OFFSET UNITYSDK_OFFSET(0xCEEEBE0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3__CTOR_OFFSET UNITYSDK_OFFSET(0xCEE5AA0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NativeNavmeshAgent_E3C714E5D5ECD5D3_TypeDefinitionIndex = 16722;

	class NativeNavmeshAgent_E3C714E5D5ECD5D3 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* E05128E70B144CF0; // 0x10
		::System::Action_1<::UnityEngine::AI::NavMeshPath*>* E524E9208E2A27B1; // 0x18
		::miHoYo::HYG::AI::NativeNavmeshAgent* BC616BB28EA26010; // 0x20
		::System::Object* AC3EC705822FB9AD; // 0x28
		::System::Action* F88B2A835ABBD108; // 0x30
		::System::Action_1<::UnityEngine::AI::OffMeshLinkData>* E6F19B8306922C73; // 0x38
		::System::Single B5F9AF543D14795D; // 0x40
		::UnityEngine::Vector3 AF78CCBDE604A425; // 0x44
		::System::Int32 E4D79C9F8DCE8F33; // 0x50
		::System::Int32 F7C93E808AACCA27; // 0x54

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void AB9F6505FD7CB752()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_AB9F6505FD7CB752_OFFSET))(this);
		}

		::System::Boolean A5513C38E79C17FF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Object* EEB88BFC87B3797A()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_EEB88BFC87B3797A_OFFSET))(this);
		}

		::System::Void BD5CD81D1E33F13B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_BD5CD81D1E33F13B_OFFSET))(this);
		}

		::System::Object* B7756E220A545CE7()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_E3C714E5D5ECD5D3_B7756E220A545CE7_OFFSET))(this);
		}
	};
}
