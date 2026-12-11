#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::DOAnimation { class DOAnimationRootMotionCurve; }

#define B5C309711ED4614D_A23DEBF1053E73ED_OFFSET UNITYSDK_OFFSET(0x86E14A0)
#define B5C309711ED4614D_A95585705901C8C2_OFFSET UNITYSDK_OFFSET(0x86E24A0)
#define B5C309711ED4614D_E0301ADA98E78BA5_OFFSET UNITYSDK_OFFSET(0x86E30E0)
#define B5C309711ED4614D_E4635EB71761C7BA_OFFSET UNITYSDK_OFFSET(0x86E2F80)
#define B5C309711ED4614D_EE025F34A5F474E8_OFFSET UNITYSDK_OFFSET(0x86E1F50)
#define B5C309711ED4614D_EEFCCED1F43ADCB5_OFFSET UNITYSDK_OFFSET(0x86E34A0)
#define B5C309711ED4614D_FAE7525FB84AB4E3_OFFSET UNITYSDK_OFFSET(0x86E33D0)
#define B5C309711ED4614D_FB4857199D3ECF2E_OFFSET UNITYSDK_OFFSET(0x86E2DD0)
#define B5C309711ED4614D_FC9132330BA4CE8D_OFFSET UNITYSDK_OFFSET(0x86E18C0)
#define B5C309711ED4614D_FD557F21269A7FF3_1_OFFSET UNITYSDK_OFFSET(0x86E2720)
#define B5C309711ED4614D_FD557F21269A7FF3_2_OFFSET UNITYSDK_OFFSET(0x86E1B80)
#define B5C309711ED4614D_FD557F21269A7FF3_OFFSET UNITYSDK_OFFSET(0x86E2A20)
#define B5C309711ED4614D__CTOR_OFFSET UNITYSDK_OFFSET(0x86E1C40)

inline static constexpr unsigned int B5C309711ED4614D_TypeDefinitionIndex = 19043;

class B5C309711ED4614D : public ::System::Object
{
public:
	// static const ::System::Single F1B7535D5E5A02F2; // 0x0
	::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve* AB47A93A1167E0EC; // 0x10
	::UnityEngine::Quaternion F87EA7DDF13DC6AD; // 0x18
	::UnityEngine::Vector3 F9C171A2026CB0FE; // 0x28
	::System::Single A346D093B664FE99; // 0x34
	::UnityEngine::Quaternion B398BCABB4660F18; // 0x38
	::UnityEngine::Vector3 A561148651C951A1; // 0x48
	::UnityEngine::Quaternion EA8D1E72907CD635; // 0x54
	::UnityEngine::Vector3 E8FFFCA611A72C20; // 0x64
	::UnityEngine::Vector3 E48F79D8EBB1B8E8; // 0x70

	::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve* FF7CBD80374EBF06, ::UnityEngine::Quaternion F1B2220A66A6CFE3, ::UnityEngine::Vector3 BE91C7AF0B6A8F32, ::UnityEngine::Vector3 BEB8485F988F0DE5, ::System::Single F8BE885D17487311)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve*, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + B5C309711ED4614D__CTOR_OFFSET))(this, FF7CBD80374EBF06, F1B2220A66A6CFE3, BE91C7AF0B6A8F32, BEB8485F988F0DE5, F8BE885D17487311);
	}

	::System::Single A23DEBF1053E73ED(::System::Single FD9688540EE13DA6)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B5C309711ED4614D_A23DEBF1053E73ED_OFFSET))(this, FD9688540EE13DA6);
	}

	static ::System::Boolean FC9132330BA4CE8D(::UnityEngine::AnimationCurve* E9AF42A331F4B8B1)
	{
		return ((::System::Boolean(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + B5C309711ED4614D_FC9132330BA4CE8D_OFFSET))(E9AF42A331F4B8B1);
	}

	static ::System::Boolean EE025F34A5F474E8(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve* FF7CBD80374EBF06, ::System::Single AD2CA2016701DCBC, ::System::Single F4844B65682B98AA, ::UnityEngine::Vector3& EE3558FAC995792F, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve*, ::System::Single, ::System::Single, ::UnityEngine::Vector3&, ::System::String*&))((::PBYTE)hIl2Cpp + B5C309711ED4614D_EE025F34A5F474E8_OFFSET))(FF7CBD80374EBF06, AD2CA2016701DCBC, F4844B65682B98AA, EE3558FAC995792F, BF2D9C596B514F72);
	}

	static ::System::Boolean FD557F21269A7FF3(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + B5C309711ED4614D_FD557F21269A7FF3_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void FB4857199D3ECF2E(::UnityEngine::Vector3 FF234AD3F764F6AB, ::UnityEngine::Vector3 A729875DF9D84702, ::UnityEngine::Vector3& BE91C7AF0B6A8F32, ::UnityEngine::Vector3& BEB8485F988F0DE5)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + B5C309711ED4614D_FB4857199D3ECF2E_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702, BE91C7AF0B6A8F32, BEB8485F988F0DE5);
	}

	static ::System::Boolean E4635EB71761C7BA(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve* FF7CBD80374EBF06, ::System::Single AD2CA2016701DCBC, ::UnityEngine::Quaternion F1B2220A66A6CFE3, ::UnityEngine::Vector3 E483C932B034C04E, ::B5C309711ED4614D*& BF54575A80AC77A5, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve*, ::System::Single, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::B5C309711ED4614D*&, ::System::String*&))((::PBYTE)hIl2Cpp + B5C309711ED4614D_E4635EB71761C7BA_OFFSET))(FF7CBD80374EBF06, AD2CA2016701DCBC, F1B2220A66A6CFE3, E483C932B034C04E, BF54575A80AC77A5, BF2D9C596B514F72);
	}

	static ::System::Boolean A95585705901C8C2(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve* FF7CBD80374EBF06, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve*, ::System::String*&))((::PBYTE)hIl2Cpp + B5C309711ED4614D_A95585705901C8C2_OFFSET))(FF7CBD80374EBF06, BF2D9C596B514F72);
	}

	static ::System::Boolean FD557F21269A7FF3_1(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B5C309711ED4614D_FD557F21269A7FF3_1_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean FAE7525FB84AB4E3(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve* FF7CBD80374EBF06, ::System::Single AD2CA2016701DCBC, ::UnityEngine::Vector3& EE3558FAC995792F, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve*, ::System::Single, ::UnityEngine::Vector3&, ::System::String*&))((::PBYTE)hIl2Cpp + B5C309711ED4614D_FAE7525FB84AB4E3_OFFSET))(FF7CBD80374EBF06, AD2CA2016701DCBC, EE3558FAC995792F, BF2D9C596B514F72);
	}

	::UnityEngine::Vector3 EEFCCED1F43ADCB5(::UnityEngine::Vector3 BE8B4812996262A8, ::System::Single EAC02F9C1A3F23D8, ::System::Single FD789835F41A22AB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B5C309711ED4614D_EEFCCED1F43ADCB5_OFFSET))(this, BE8B4812996262A8, EAC02F9C1A3F23D8, FD789835F41A22AB);
	}

	static ::System::Boolean E0301ADA98E78BA5(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve* FF7CBD80374EBF06, ::System::Single AD2CA2016701DCBC, ::UnityEngine::Quaternion F1B2220A66A6CFE3, ::UnityEngine::Vector3 E483C932B034C04E, ::System::Single F4844B65682B98AA, ::B5C309711ED4614D*& BF54575A80AC77A5, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve*, ::System::Single, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Single, ::B5C309711ED4614D*&, ::System::String*&))((::PBYTE)hIl2Cpp + B5C309711ED4614D_E0301ADA98E78BA5_OFFSET))(FF7CBD80374EBF06, AD2CA2016701DCBC, F1B2220A66A6CFE3, E483C932B034C04E, F4844B65682B98AA, BF54575A80AC77A5, BF2D9C596B514F72);
	}

	static ::System::Boolean FD557F21269A7FF3_2(::System::Single E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + B5C309711ED4614D_FD557F21269A7FF3_2_OFFSET))(E195662459BB85EA);
	}
};
