#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }
namespace miHoYo::HYG::DOAnimation { class DOAnimationRootMotionCurve; }

#define EA53F3D3380F4610_A393D29A1DA3C2CC_OFFSET UNITYSDK_OFFSET(0xD1598C0)
#define EA53F3D3380F4610_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xD159620)
#define EA53F3D3380F4610_B0254E4CE75E402A_OFFSET UNITYSDK_OFFSET(0xD15AA60)
#define EA53F3D3380F4610_B98EFC8E135D125B_OFFSET UNITYSDK_OFFSET(0xD159A50)
#define EA53F3D3380F4610_E65A7B733381C85E_OFFSET UNITYSDK_OFFSET(0xD15A050)
#define EA53F3D3380F4610_FD62F6D7FD114D17_OFFSET UNITYSDK_OFFSET(0xD15A3A0)
#define EA53F3D3380F4610_FE05E570C4AC07CB_OFFSET UNITYSDK_OFFSET(0xD1599B0)
#define EA53F3D3380F4610__CTOR_OFFSET UNITYSDK_OFFSET(0xD159640)

inline static constexpr unsigned int EA53F3D3380F4610_TypeDefinitionIndex = 17447;

class EA53F3D3380F4610 : public ::System::Object
{
public:
	// static const ::System::Single B264C582DB1586BE; // 0x0
	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve*>* EBBD75B608938122; // 0x10
	::System::Boolean A31D1D3EFD0EFCCE; // 0x18

	::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::System::Int32))((::PBYTE)hIl2Cpp + EA53F3D3380F4610__CTOR_OFFSET))(this, E0AD141993B5C6FE, A49D34EC4D431153);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA53F3D3380F4610_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Boolean A393D29A1DA3C2CC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA53F3D3380F4610_A393D29A1DA3C2CC_OFFSET))(this);
	}

	::System::Void FE05E570C4AC07CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA53F3D3380F4610_FE05E570C4AC07CB_OFFSET))(this);
	}

	::UnityEngine::Vector3 B98EFC8E135D125B(::System::Single E593720934ACDA9A)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EA53F3D3380F4610_B98EFC8E135D125B_OFFSET))(this, E593720934ACDA9A);
	}

	::UnityEngine::Quaternion E65A7B733381C85E(::System::Single E593720934ACDA9A)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EA53F3D3380F4610_E65A7B733381C85E_OFFSET))(this, E593720934ACDA9A);
	}

	static ::System::Boolean FD62F6D7FD114D17(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE, ::System::Int32 F38CEBF9E63719B8, ::EA53F3D3380F4610*& AF8DFD83196701C8)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::System::Int32, ::EA53F3D3380F4610*&))((::PBYTE)hIl2Cpp + EA53F3D3380F4610_FD62F6D7FD114D17_OFFSET))(E0AD141993B5C6FE, F38CEBF9E63719B8, AF8DFD83196701C8);
	}

	::System::Single B0254E4CE75E402A()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EA53F3D3380F4610_B0254E4CE75E402A_OFFSET))(this);
	}
};
