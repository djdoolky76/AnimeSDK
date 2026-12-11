#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }

#define FFAFD74660A32DA1_FBA8861C1FC8ACFC_E683C9E8F36822E6_OFFSET UNITYSDK_OFFSET(0xB1292D0)
#define FFAFD74660A32DA1_FBA8861C1FC8ACFC__CTOR_OFFSET UNITYSDK_OFFSET(0xB1292C0)

inline static constexpr unsigned int FFAFD74660A32DA1_FBA8861C1FC8ACFC_TypeDefinitionIndex = 6417;

class FFAFD74660A32DA1_FBA8861C1FC8ACFC : public ::System::Object
{
public:
	::System::Action* FFDB1AA5158D074E; // 0x10
	::miHoYo::HYG::HYGCamera::HYGCameraState* E4A1E691C4AF0F81; // 0x18
	::UnityEngine::Vector3 B0425C345AF6340E; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FBA8861C1FC8ACFC__CTOR_OFFSET))(this);
	}

	::System::Void E683C9E8F36822E6(::System::Boolean FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FBA8861C1FC8ACFC_E683C9E8F36822E6_OFFSET))(this, FFBE49A82BA1ACC4);
	}
};
