#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_UIPAINTER2D_CREATE_OFFSET UNITYSDK_OFFSET(0x152F83E0)
#define UNITYENGINE_UIELEMENTS_UIPAINTER2D_DESTROY_OFFSET UNITYSDK_OFFSET(0x152F83C0)
#define UNITYENGINE_UIELEMENTS_UIPAINTER2D_RESET_OFFSET UNITYSDK_OFFSET(0x152F83D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIPainter2D_TypeDefinitionIndex = 49395;

	class UIPainter2D : public ::System::Object
	{
	public:
		static ::System::Void Destroy(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIPAINTER2D_DESTROY_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void Reset(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIPAINTER2D_RESET_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::IntPtr Create(::System::Boolean AB686522AFD17127)
		{
			return ((::System::IntPtr(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIPAINTER2D_CREATE_OFFSET))(AB686522AFD17127);
		}
	};
}
