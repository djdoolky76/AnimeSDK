#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/A33D8CA0DA0B2648.h"
#include "unitysdk/AA0638ECABD41F95.h"
#include "unitysdk/EC9C2EB89019FAB3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Cinemachine { class CinemachineComposer; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_HANDLEINPUTOFFSET_OFFSET UNITYSDK_OFFSET(0xB7266A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_HANDLERESET_OFFSET UNITYSDK_OFFSET(0xB725C80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_HANDLESETOFFSET_OFFSET UNITYSDK_OFFSET(0xB725780)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB725D40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB726490)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB725EE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_SETCOMPOSERSCREEN_OFFSET UNITYSDK_OFFSET(0xB7258A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xB7259E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL__CCTOR_OFFSET UNITYSDK_OFFSET(0xB725EC0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xB725E60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB725D30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB725C70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB725D20)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL___IFIXBASEPROXY_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xB725770)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraAimSceneControl_TypeDefinitionIndex = 8577;

	class HYGCameraAimSceneControl : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		static ::UnityEngine::Vector2* StaticGet_defaultOffset()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraAimSceneControl_TypeDefinitionIndex)->GetStaticField(0x7EFC, 1);
		}
		::Il2CppArray<::Cinemachine::CinemachineComposer*>* _composers; // 0x18
		::UnityEngine::Vector2 _offsetCache; // 0x20
		::UnityEngine::Vector2 _inputAxis; // 0x28
		::System::Single OffsetAtt; // 0x30
		::UnityEngine::Vector3 OffsetSen; // 0x34
		::UnityEngine::Vector2 screenYRange; // 0x40
		::UnityEngine::Vector2 screenXRange; // 0x48
		::System::Boolean _init; // 0x50
		::System::Boolean _needReset; // 0x51
		::System::Boolean inverseX; // 0x52
		::System::Boolean inverseY; // 0x53
		::System::Int32 _count; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL__CCTOR_OFFSET))();
		}

		::System::Void __iFixBaseProxy_UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL___IFIXBASEPROXY_UPDATEDATA_OFFSET))(this);
		}

		::System::Void HandleSetOffset(::A33D8CA0DA0B2648 E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::A33D8CA0DA0B2648))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_HANDLESETOFFSET_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void SetComposerScreen(::UnityEngine::Vector2 EDC5B1769DCF9FD8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_SETCOMPOSERSCREEN_OFFSET))(this, EDC5B1769DCF9FD8);
		}

		::System::Void UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_UPDATEDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void HandleReset(::AA0638ECABD41F95 E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::AA0638ECABD41F95))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_HANDLERESET_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void HandleInputOffset(::EC9C2EB89019FAB3 E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::EC9C2EB89019FAB3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCENECONTROL_HANDLEINPUTOFFSET_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
