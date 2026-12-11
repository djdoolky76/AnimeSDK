#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B577D4F2D50F0A95;
namespace Proto { class SceneInteractiveActionStopRsp; }
namespace System { template <typename T> class Action_1; }

#define B577D4F2D50F0A95_E4D95DF8D3BECC3B_A473EADE51A8C2E7_OFFSET UNITYSDK_OFFSET(0xC51C490)
#define B577D4F2D50F0A95_E4D95DF8D3BECC3B__CTOR_OFFSET UNITYSDK_OFFSET(0xC51A1C0)

inline static constexpr unsigned int B577D4F2D50F0A95_E4D95DF8D3BECC3B_TypeDefinitionIndex = 1384;

class B577D4F2D50F0A95_E4D95DF8D3BECC3B : public ::System::Object
{
public:
	::B577D4F2D50F0A95* BC616BB28EA26010; // 0x10
	::System::Action_1<::Proto::SceneInteractiveActionStopRsp*>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B577D4F2D50F0A95_E4D95DF8D3BECC3B__CTOR_OFFSET))(this);
	}

	::System::Void A473EADE51A8C2E7(::Proto::SceneInteractiveActionStopRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopRsp*))((::PBYTE)hIl2Cpp + B577D4F2D50F0A95_E4D95DF8D3BECC3B_A473EADE51A8C2E7_OFFSET))(this, B211F7802949BF11);
	}
};
