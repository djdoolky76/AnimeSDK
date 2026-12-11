#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/AA2A916F16F61945.h"
#include "unitysdk/F26F92CA59D44166.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Cinemachine { class CinemachineComposer; }
namespace Cinemachine { class CinemachineTransposer; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class CapsuleDitherShapeConfig; }
namespace miHoYo::HYG { class WholeDitherContext; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_APPENDCONFIGWHITELIST_OFFSET UNITYSDK_OFFSET(0xD49FFB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_APPENDDITHERWHITELIST_OFFSET UNITYSDK_OFFSET(0xD4A1BF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_FINDCAMERASAFEZONE_OFFSET UNITYSDK_OFFSET(0xD49EDF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_GET_EDITCAMERASTATEONLY_OFFSET UNITYSDK_OFFSET(0xD4A1BE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD49F7A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_INIT_OFFSET UNITYSDK_OFFSET(0xD49F900)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_LATEUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xD4A10C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xD4A17E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xD4A1490)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_SETDIALOGTALKER_OFFSET UNITYSDK_OFFSET(0xD49FA60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_SWITCHBLEND_OFFSET UNITYSDK_OFFSET(0xD4A0A70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xD4A1990)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_UPDATEDITHER_OFFSET UNITYSDK_OFFSET(0xD4A1160)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A1410)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4A17C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xD49EDD0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_LATEUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xD49EDE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xD49F8F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xD4A17D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xD4A10B0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDialogControl_TypeDefinitionIndex = 18691;

	class HYGCameraDialogControl : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		// static const ::System::String* DialogDitherName; // 0x0
		::Cinemachine::CinemachineVirtualCamera* _vcam; // 0x18
		::miHoYo::HYG::CapsuleDitherShapeConfig* _wholeDitherShapeConfig; // 0x20
		::Cinemachine::CinemachineTransposer* _vCamTransposer; // 0x28
		::miHoYo::HYG::HYGCamera::CameraTarget mainTalker; // 0x30
		::Cinemachine::CinemachineComposer* _vCamComposer; // 0x78
		::miHoYo::HYG::WholeDitherContext* _wholeDitherContext; // 0x80
		::System::Collections::Generic::List_1<::System::UInt32>* ditherWhiteListConfigIds; // 0x88
		::miHoYo::HYG::HYGCamera::CameraTarget secondTalker; // 0x90
		::System::Collections::Generic::List_1<::System::Object*>* dialogCamPositionCategorys; // 0xD8
		::System::Single cutBlendDegree; // 0xE0
		::System::Boolean isTalkerSet; // 0xE4
		::System::Byte _padding0[0x3];
		::System::Single ditherRadius; // 0xE8
		::System::Single ditherLengthModify; // 0xEC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_LateUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_LATEUPDATEDATA_OFFSET))(this);
		}

		::System::Void FindCameraSafeZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_FINDCAMERASAFEZONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnStateEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_ONSTATEENTER_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_INIT_OFFSET))(this);
		}

		::System::Void SetDialogTalker(::AA2A916F16F61945 E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::AA2A916F16F61945))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_SETDIALOGTALKER_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void SwitchBlend()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_SWITCHBLEND_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_UPDATEDATA_OFFSET))(this);
		}

		::System::Void LateUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_LATEUPDATEDATA_OFFSET))(this);
		}

		::System::Void OnStateExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ONSTATEEXIT_OFFSET))(this);
		}

		::System::Void UpdateDither()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_UPDATEDITHER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnStateExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL___IFIXBASEPROXY_ONSTATEEXIT_OFFSET))(this);
		}

		::System::Void OnStateEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ONSTATEENTER_OFFSET))(this);
		}

		::System::Void UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_UPDATEDATA_OFFSET))(this);
		}

		::System::Boolean get_EditCameraStateOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_GET_EDITCAMERASTATEONLY_OFFSET))(this);
		}

		::System::Void AppendConfigWhiteList(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B878C59E893047B7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_APPENDCONFIGWHITELIST_OFFSET))(this, B878C59E893047B7);
		}

		::System::Void AppendDitherWhiteList(::F26F92CA59D44166 E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::F26F92CA59D44166))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_APPENDDITHERWHITELIST_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
