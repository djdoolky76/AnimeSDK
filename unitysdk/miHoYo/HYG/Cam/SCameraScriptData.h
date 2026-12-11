#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Cam/RotationInfo.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Cam { class PhotographyCameraParam; }

#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_CAPTURETIMEGAP_OFFSET UNITYSDK_OFFSET(0xABB83B0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_COLLISIONLAYERMASK_OFFSET UNITYSDK_OFFSET(0xABB8360)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_CUTBLENDDEGREE_OFFSET UNITYSDK_OFFSET(0xABB8570)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DEFAULTROTATIONPOLICY_OFFSET UNITYSDK_OFFSET(0xABB8540)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DELTAXTOANGLERATIO_OFFSET UNITYSDK_OFFSET(0xABB83A0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DELTAYTOROTATEVALUERATIO_OFFSET UNITYSDK_OFFSET(0xABB85A0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DITHERLAYERMASK_OFFSET UNITYSDK_OFFSET(0xABB8550)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DITHERLENGTHMODIFY_OFFSET UNITYSDK_OFFSET(0xABB8520)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DITHERRADIUS_OFFSET UNITYSDK_OFFSET(0xABB8560)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMEDITFROMPOS_OFFSET UNITYSDK_OFFSET(0xABB84D0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMEDITLERPTIME_OFFSET UNITYSDK_OFFSET(0xABB85D0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMEDITTOPOS_OFFSET UNITYSDK_OFFSET(0xABB84F0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMFROMPOS_OFFSET UNITYSDK_OFFSET(0xABB8500)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMLERPTIME_OFFSET UNITYSDK_OFFSET(0xABB8330)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMTOPOS_OFFSET UNITYSDK_OFFSET(0xABB8370)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_JOYXATT_OFFSET UNITYSDK_OFFSET(0xABB8380)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_JOYXSEN_OFFSET UNITYSDK_OFFSET(0xABB85E0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_JOYYATT_OFFSET UNITYSDK_OFFSET(0xABB8590)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_JOYYSEN_OFFSET UNITYSDK_OFFSET(0xABB85B0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_LOCKMOUSEROTATE_OFFSET UNITYSDK_OFFSET(0xABB83D0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_MOUSEXATT_OFFSET UNITYSDK_OFFSET(0xABB8420)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_MOUSEXSEN_OFFSET UNITYSDK_OFFSET(0xABB8320)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_MOUSEYATT_OFFSET UNITYSDK_OFFSET(0xABB8530)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_MOUSEYSEN_OFFSET UNITYSDK_OFFSET(0xABB83F0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_NEEDCONTROLROTATIONX_OFFSET UNITYSDK_OFFSET(0xABB83E0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_NEEDCONTROLROTATIONY_OFFSET UNITYSDK_OFFSET(0xABB84E0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_OFFSETY_OFFSET UNITYSDK_OFFSET(0xABB83C0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_OFFSETZ_OFFSET UNITYSDK_OFFSET(0xABB85C0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_PHOTOGRAPHYCAMERAPARAMLIST_OFFSET UNITYSDK_OFFSET(0xABB8350)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TERRAINROTATIONPOLICY_OFFSET UNITYSDK_OFFSET(0xABB8340)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHDELTAXTOANGLERATIO_OFFSET UNITYSDK_OFFSET(0xABB8400)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHDELTAYTOROTATEVALUERATIO_OFFSET UNITYSDK_OFFSET(0xABB8580)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHXATT_OFFSET UNITYSDK_OFFSET(0xABB85F0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHXSEN_OFFSET UNITYSDK_OFFSET(0xABB8410)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHYATT_OFFSET UNITYSDK_OFFSET(0xABB84C0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHYSEN_OFFSET UNITYSDK_OFFSET(0xABB8490)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_SET_ENTERROOMEDITFROMPOS_OFFSET UNITYSDK_OFFSET(0xABB8510)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_SET_JOYXATT_OFFSET UNITYSDK_OFFSET(0xABB84B0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_SET_JOYYATT_OFFSET UNITYSDK_OFFSET(0xABB8390)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_SET_NEEDCONTROLROTATIONY_OFFSET UNITYSDK_OFFSET(0xABB84A0)
#define MIHOYO_HYG_CAM_SCAMERASCRIPTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xABB8430)

namespace miHoYo::HYG::Cam
{
	inline static constexpr unsigned int SCameraScriptData_TypeDefinitionIndex = 4424;

	class SCameraScriptData : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* followNode; // 0x18
		::System::String* lookAtNode; // 0x20
		::System::Boolean _needControlRotationX; // 0x28
		::System::Boolean _needControlRotationY; // 0x29
		::System::Boolean _lockMouseRotate; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Single _mouseXSen; // 0x2C
		::System::Single _mouseYSen; // 0x30
		::System::Single _mouseXAtt; // 0x34
		::System::Single _mouseYAtt; // 0x38
		::System::Single _deltaXToAngleRatio; // 0x3C
		::System::Single _deltaYToRotateValueRatio; // 0x40
		::System::Single _joyXSen; // 0x44
		::System::Single _joyYSen; // 0x48
		::System::Single _joyXAtt; // 0x4C
		::System::Single _joyYAtt; // 0x50
		::System::Single _touchDeltaXToAngleRatio; // 0x54
		::System::Single _touchDeltaYToRotateValueRatio; // 0x58
		::System::Single _touchXSen; // 0x5C
		::System::Single _touchYSen; // 0x60
		::System::Single _touchXAtt; // 0x64
		::System::Single _touchYAtt; // 0x68
		::UnityEngine::Vector2 _enterRoomFromPos; // 0x6C
		::UnityEngine::Vector2 _enterRoomToPos; // 0x74
		::System::Single _enterRoomLerpTime; // 0x7C
		::UnityEngine::Vector2 _enterRoomEditFromPos; // 0x80
		::UnityEngine::Vector2 _enterRoomEditToPos; // 0x88
		::System::Single _enterRoomEditLerpTime; // 0x90
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cam::PhotographyCameraParam*>* _photographyCameraParamList; // 0x98
		::System::Single _captureTimeGap; // 0xA0
		::System::Single _ditherRadius; // 0xA4
		::System::Single _ditherLengthModify; // 0xA8
		::System::Single _cutBlendDegree; // 0xAC
		::System::Single _offsetZ; // 0xB0
		::System::Single _offsetY; // 0xB4
		::UnityEngine::LayerMask _collisionLayerMask; // 0xB8
		::UnityEngine::LayerMask _ditherLayerMask; // 0xBC
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cam::RotationInfo>* _terrainRotationPolicy; // 0xC0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cam::RotationInfo>* _defaultRotationPolicy; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA__CTOR_OFFSET))(this);
		}

		::System::Single get_mouseXSen()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_MOUSEXSEN_OFFSET))(this);
		}

		::System::Single get_enterRoomLerpTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMLERPTIME_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Cam::RotationInfo>* get_terrainRotationPolicy()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Cam::RotationInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TERRAINROTATIONPOLICY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Cam::PhotographyCameraParam*>* get_PhotographyCameraParamList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Cam::PhotographyCameraParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_PHOTOGRAPHYCAMERAPARAMLIST_OFFSET))(this);
		}

		::UnityEngine::LayerMask get_collisionLayerMask()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_COLLISIONLAYERMASK_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_enterRoomToPos()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMTOPOS_OFFSET))(this);
		}

		::System::Single get_joyXAtt()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_JOYXATT_OFFSET))(this);
		}

		::System::Void set_joyYAtt(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_SET_JOYYATT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_deltaXToAngleRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DELTAXTOANGLERATIO_OFFSET))(this);
		}

		::System::Single get_CaptureTimeGap()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_CAPTURETIMEGAP_OFFSET))(this);
		}

		::System::Single get_offsetY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_OFFSETY_OFFSET))(this);
		}

		::System::Boolean get_lockMouseRotate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_LOCKMOUSEROTATE_OFFSET))(this);
		}

		::System::Boolean get_needControlRotationX()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_NEEDCONTROLROTATIONX_OFFSET))(this);
		}

		::System::Single get_mouseYSen()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_MOUSEYSEN_OFFSET))(this);
		}

		::System::Single get_touchDeltaXToAngleRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHDELTAXTOANGLERATIO_OFFSET))(this);
		}

		::System::Single get_touchXSen()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHXSEN_OFFSET))(this);
		}

		::System::Single get_mouseXAtt()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_MOUSEXATT_OFFSET))(this);
		}

		::System::Single get_touchYSen()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHYSEN_OFFSET))(this);
		}

		::System::Void set_needControlRotationY(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_SET_NEEDCONTROLROTATIONY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_joyXAtt(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_SET_JOYXATT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_touchYAtt()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHYATT_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_enterRoomEditFromPos()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMEDITFROMPOS_OFFSET))(this);
		}

		::System::Boolean get_needControlRotationY()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_NEEDCONTROLROTATIONY_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_enterRoomEditToPos()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMEDITTOPOS_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_enterRoomFromPos()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMFROMPOS_OFFSET))(this);
		}

		::System::Void set_enterRoomEditFromPos(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_SET_ENTERROOMEDITFROMPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ditherLengthModify()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DITHERLENGTHMODIFY_OFFSET))(this);
		}

		::System::Single get_mouseYAtt()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_MOUSEYATT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Cam::RotationInfo>* get_defaultRotationPolicy()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Cam::RotationInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DEFAULTROTATIONPOLICY_OFFSET))(this);
		}

		::UnityEngine::LayerMask get_ditherLayerMask()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DITHERLAYERMASK_OFFSET))(this);
		}

		::System::Single get_ditherRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DITHERRADIUS_OFFSET))(this);
		}

		::System::Single get_cutBlendDegree()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_CUTBLENDDEGREE_OFFSET))(this);
		}

		::System::Single get_touchDeltaYToRotateValueRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHDELTAYTOROTATEVALUERATIO_OFFSET))(this);
		}

		::System::Single get_joyYAtt()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_JOYYATT_OFFSET))(this);
		}

		::System::Single get_deltaYToRotateValueRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_DELTAYTOROTATEVALUERATIO_OFFSET))(this);
		}

		::System::Single get_joyYSen()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_JOYYSEN_OFFSET))(this);
		}

		::System::Single get_offsetZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_OFFSETZ_OFFSET))(this);
		}

		::System::Single get_enterRoomEditLerpTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_ENTERROOMEDITLERPTIME_OFFSET))(this);
		}

		::System::Single get_joyXSen()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_JOYXSEN_OFFSET))(this);
		}

		::System::Single get_touchXAtt()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_SCAMERASCRIPTDATA_GET_TOUCHXATT_OFFSET))(this);
		}
	};
}
