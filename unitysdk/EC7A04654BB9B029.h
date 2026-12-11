#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraInheritMode.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGFreeLookYInheritMode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace UnityEngine { class Transform; }

#define EC7A04654BB9B029_A454648C1E7B0AD9_OFFSET UNITYSDK_OFFSET(0xA722660)
#define EC7A04654BB9B029_AF146EF3BFE8E4CB_OFFSET UNITYSDK_OFFSET(0xA722650)
#define EC7A04654BB9B029_B6CD8DAFF1E9EA5D_OFFSET UNITYSDK_OFFSET(0xA722610)
#define EC7A04654BB9B029_B8DE125251F0E9A3_OFFSET UNITYSDK_OFFSET(0xA722620)
#define EC7A04654BB9B029_BA20F8908CCFDE09_OFFSET UNITYSDK_OFFSET(0xA722880)
#define EC7A04654BB9B029_BE92E181FBA8EEA3_OFFSET UNITYSDK_OFFSET(0xA722600)
#define EC7A04654BB9B029_E12127552CD03782_OFFSET UNITYSDK_OFFSET(0xA722640)
#define EC7A04654BB9B029_EC78B5A57B66602C_OFFSET UNITYSDK_OFFSET(0xA722630)
#define EC7A04654BB9B029_EFAB70AA40C77A2F_OFFSET UNITYSDK_OFFSET(0xA722740)
#define EC7A04654BB9B029_F0E043A420F1EA63_OFFSET UNITYSDK_OFFSET(0xA722760)
#define EC7A04654BB9B029_F38E18AB4825390C_OFFSET UNITYSDK_OFFSET(0xA722730)
#define EC7A04654BB9B029_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA722770)
#define EC7A04654BB9B029_FAE61CA60C9EA352_OFFSET UNITYSDK_OFFSET(0xA722670)
#define EC7A04654BB9B029_FFD87AE59FF4074C_OFFSET UNITYSDK_OFFSET(0xA722750)
#define EC7A04654BB9B029__CTOR_OFFSET UNITYSDK_OFFSET(0xA722870)

inline static constexpr unsigned int EC7A04654BB9B029_TypeDefinitionIndex = 25888;

class EC7A04654BB9B029 : public ::System::Object
{
public:
	::UnityEngine::Transform* BDBF132FF991FD35; // 0x10
	::Cinemachine::CinemachineVirtualCameraBase* E5542C6191901B93; // 0x18
	::UnityEngine::Transform* E445B7DADD768C50; // 0x20
	::UnityEngine::Transform* A9842307F2EE1673; // 0x28
	::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode FA53464775AD7B7D; // 0x30
	::miHoYo::HYG::HYGCamera::HYGCameraInheritMode BB57AFB308E24F9D; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7A04654BB9B029__CTOR_OFFSET))(this);
	}

	::System::Void BE92E181FBA8EEA3(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_BE92E181FBA8EEA3_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6CD8DAFF1E9EA5D(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_B6CD8DAFF1E9EA5D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B8DE125251F0E9A3(::Cinemachine::CinemachineVirtualCameraBase* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_B8DE125251F0E9A3_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::HYGCamera::HYGCameraInheritMode EC78B5A57B66602C()
	{
		return ((::miHoYo::HYG::HYGCamera::HYGCameraInheritMode(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_EC78B5A57B66602C_OFFSET))(this);
	}

	::System::Void E12127552CD03782(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_E12127552CD03782_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void AF146EF3BFE8E4CB(::miHoYo::HYG::HYGCamera::HYGCameraInheritMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraInheritMode))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_AF146EF3BFE8E4CB_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Transform* A454648C1E7B0AD9()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_A454648C1E7B0AD9_OFFSET))(this);
	}

	::UnityEngine::Vector3 FAE61CA60C9EA352()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_FAE61CA60C9EA352_OFFSET))(this);
	}

	::Cinemachine::CinemachineVirtualCameraBase* F38E18AB4825390C()
	{
		return ((::Cinemachine::CinemachineVirtualCameraBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_F38E18AB4825390C_OFFSET))(this);
	}

	::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode EFAB70AA40C77A2F()
	{
		return ((::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_EFAB70AA40C77A2F_OFFSET))(this);
	}

	::UnityEngine::Transform* FFD87AE59FF4074C()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_FFD87AE59FF4074C_OFFSET))(this);
	}

	::UnityEngine::Transform* F0E043A420F1EA63()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_F0E043A420F1EA63_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::HYGCamera::HYGCameraInheritMode ED64DA4D641F8698, ::UnityEngine::Transform* BC95B06244DB0A48, ::UnityEngine::Transform* AE01DB7849E5FEB7, ::UnityEngine::Transform* A7CF1F84359FE374, ::Cinemachine::CinemachineVirtualCameraBase* B28519CDCF690BC7, ::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode BD7EE3A9E2B1519E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraInheritMode, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::Cinemachine::CinemachineVirtualCameraBase*, ::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_F86C5D467503C278_OFFSET))(this, ED64DA4D641F8698, BC95B06244DB0A48, AE01DB7849E5FEB7, A7CF1F84359FE374, B28519CDCF690BC7, BD7EE3A9E2B1519E);
	}

	::System::Void BA20F8908CCFDE09(::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode))((::PBYTE)hIl2Cpp + EC7A04654BB9B029_BA20F8908CCFDE09_OFFSET))(this, E195662459BB85EA);
	}
};
