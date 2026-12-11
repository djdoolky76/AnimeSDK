#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { template <typename T> class Action_1; }

#define EF92084C0683CDC0_A88187256BB23CB1_A537B8F3C6D29C45_OFFSET UNITYSDK_OFFSET(0xA475FC0)
#define EF92084C0683CDC0_A88187256BB23CB1_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA472CB0)
#define EF92084C0683CDC0_A88187256BB23CB1__CTOR_OFFSET UNITYSDK_OFFSET(0xA475E90)

inline static constexpr unsigned int EF92084C0683CDC0_A88187256BB23CB1_TypeDefinitionIndex = 24987;

class EF92084C0683CDC0_A88187256BB23CB1 : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* BC4FD5E25733084C; // 0x10
	::System::Int32 E4F50F78AABD4147; // 0x18
	::System::UInt32 A517722200F4DAB4; // 0x1C
	::System::Int32 B57D4854101C5D40; // 0x20
	::UnityEngine::Vector2Int A875E89BE8CA422A; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A88187256BB23CB1__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C(::System::UInt32 ECBB38FD90D66ED5, ::UnityEngine::Vector2Int AE6A627B3776BB85, ::System::Int32 EB010E17D92791BC, ::System::Int32 F7AB48B41A35F8A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector2Int, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A88187256BB23CB1_BCDFC59ACF570A8C_OFFSET))(this, ECBB38FD90D66ED5, AE6A627B3776BB85, EB010E17D92791BC, F7AB48B41A35F8A4);
	}

	::System::Void A537B8F3C6D29C45(::UnityEngine::Rendering::AsyncGPUReadbackRequest E81EDDA2E9A67668)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A88187256BB23CB1_A537B8F3C6D29C45_OFFSET))(this, E81EDDA2E9A67668);
	}
};
