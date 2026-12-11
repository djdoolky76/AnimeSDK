#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineCore_Stage.h"
#include "unitysdk/Cinemachine/CinemachineExtension.h"
#include "unitysdk/Cinemachine/CinemachineStoryboard_FillStrategy.h"
#include "unitysdk/Cinemachine/CinemachineStoryboard_StoryboardRenderMode.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"

namespace Cinemachine { class CinemachineBrain; }
namespace Cinemachine { class CinemachineStoryboard_CanvasInfo; }
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define CINEMACHINE_CINEMACHINESTORYBOARD_CAMERAUPDATEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD84B600)
#define CINEMACHINE_CINEMACHINESTORYBOARD_CONNECTTOVCAM_OFFSET UNITYSDK_OFFSET(0xD84CF00)
#define CINEMACHINE_CINEMACHINESTORYBOARD_CREATECANVAS_OFFSET UNITYSDK_OFFSET(0xD84BA80)
#define CINEMACHINE_CINEMACHINESTORYBOARD_DESTROYCANVAS_OFFSET UNITYSDK_OFFSET(0xD84C940)
#define CINEMACHINE_CINEMACHINESTORYBOARD_GET_CANVASNAME_OFFSET UNITYSDK_OFFSET(0xD84B880)
#define CINEMACHINE_CINEMACHINESTORYBOARD_INITIALIZEMODULE_OFFSET UNITYSDK_OFFSET(0xD84B980)
#define CINEMACHINE_CINEMACHINESTORYBOARD_LOCATEMYCANVAS_OFFSET UNITYSDK_OFFSET(0xD84A4B0)
#define CINEMACHINE_CINEMACHINESTORYBOARD_PLACEIMAGE_OFFSET UNITYSDK_OFFSET(0xD84AD30)
#define CINEMACHINE_CINEMACHINESTORYBOARD_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0xD84C4E0)
#define CINEMACHINE_CINEMACHINESTORYBOARD_STATICBLENDINGHANDLER_OFFSET UNITYSDK_OFFSET(0xD849F70)
#define CINEMACHINE_CINEMACHINESTORYBOARD_UPDATERENDERCANVAS_OFFSET UNITYSDK_OFFSET(0xD84C1F0)
#define CINEMACHINE_CINEMACHINESTORYBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0xD84C0E0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineStoryboard_TypeDefinitionIndex = 56980;

	class CinemachineStoryboard : public ::Cinemachine::CinemachineExtension
	{
	public:
		static ::System::Boolean* StaticGet_s_StoryboardGlobalMute()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CinemachineStoryboard_TypeDefinitionIndex)->GetStaticField(0x9B24, 1);
		}
		::System::Boolean m_ShowImage; // 0x30
		::System::Byte _padding0[0x7];
		::UnityEngine::Texture* m_Image; // 0x38
		::Cinemachine::CinemachineStoryboard_FillStrategy m_Aspect; // 0x40
		::System::Single m_Alpha; // 0x44
		::UnityEngine::Vector2 m_Center; // 0x48
		::UnityEngine::Vector3 m_Rotation; // 0x50
		::UnityEngine::Vector2 m_Scale; // 0x5C
		::System::Boolean m_SyncScale; // 0x64
		::System::Boolean m_MuteCamera; // 0x65
		::System::Byte _padding1[0x2];
		::System::Single m_SplitView; // 0x68
		::Cinemachine::CinemachineStoryboard_StoryboardRenderMode m_RenderMode; // 0x6C
		::System::Int32 m_SortingOrder; // 0x70
		::System::Single m_PlaneDistance; // 0x74
		::System::Collections::Generic::List_1<::System::Object*>* mCanvasInfo; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD__CTOR_OFFSET))(this);
		}

		static ::System::Void StaticBlendingHandler(::Cinemachine::CinemachineBrain* BD1FB19EC76ABC7D)
		{
			return ((::System::Void(*)(::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_STATICBLENDINGHANDLER_OFFSET))(BD1FB19EC76ABC7D);
		}

		::System::Void CameraUpdatedCallback(::Cinemachine::CinemachineBrain* BD1FB19EC76ABC7D)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_CAMERAUPDATEDCALLBACK_OFFSET))(this, BD1FB19EC76ABC7D);
		}

		::System::String* get_CanvasName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_GET_CANVASNAME_OFFSET))(this);
		}

		static ::System::Void InitializeModule()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_INITIALIZEMODULE_OFFSET))();
		}

		::System::Void PlaceImage(::Cinemachine::CinemachineStoryboard_CanvasInfo* E4827176C2EE746B, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineStoryboard_CanvasInfo*, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_PLACEIMAGE_OFFSET))(this, E4827176C2EE746B, B1F5523E009FF59F);
		}

		::System::Void CreateCanvas(::Cinemachine::CinemachineStoryboard_CanvasInfo* E4827176C2EE746B)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineStoryboard_CanvasInfo*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_CREATECANVAS_OFFSET))(this, E4827176C2EE746B);
		}

		::System::Void UpdateRenderCanvas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_UPDATERENDERCANVAS_OFFSET))(this);
		}

		::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* A563857400C60671, ::Cinemachine::CinemachineCore_Stage B419F9428D2BF167, ::Cinemachine::CameraState& E4A1E691C4AF0F81, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore_Stage, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_POSTPIPELINESTAGECALLBACK_OFFSET))(this, A563857400C60671, B419F9428D2BF167, E4A1E691C4AF0F81, E137857F053F828C);
		}

		::System::Void DestroyCanvas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_DESTROYCANVAS_OFFSET))(this);
		}

		::Cinemachine::CinemachineStoryboard_CanvasInfo* LocateMyCanvas(::Cinemachine::CinemachineBrain* EF161BAA3C9EB0E2, ::System::Boolean FCE6DFE5F55A80DB)
		{
			return ((::Cinemachine::CinemachineStoryboard_CanvasInfo*(*)(::PVOID, ::Cinemachine::CinemachineBrain*, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_LOCATEMYCANVAS_OFFSET))(this, EF161BAA3C9EB0E2, FCE6DFE5F55A80DB);
		}

		::System::Void ConnectToVcam(::System::Boolean BF20E2D27536CDA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_CONNECTTOVCAM_OFFSET))(this, BF20E2D27536CDA5);
		}
	};
}
