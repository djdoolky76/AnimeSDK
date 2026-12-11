#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/CameraCaptureBridge_ECaptureEvent.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define A3E53FFE383DBAD7_A47928ABBFCCA921_OFFSET UNITYSDK_OFFSET(0xA0B0960)
#define A3E53FFE383DBAD7_ABB4329BF827868F_OFFSET UNITYSDK_OFFSET(0xA0B0A50)
#define A3E53FFE383DBAD7_BAF00FA080C4CD66_OFFSET UNITYSDK_OFFSET(0xA0B1BC0)
#define A3E53FFE383DBAD7_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0xA0B04D0)
#define A3E53FFE383DBAD7_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA0B16B0)
#define A3E53FFE383DBAD7_E6AD63138FDC8CBE_OFFSET UNITYSDK_OFFSET(0xA0B2370)
#define A3E53FFE383DBAD7_E83D9F939A59A5B4_OFFSET UNITYSDK_OFFSET(0xA0B0580)
#define A3E53FFE383DBAD7_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xA0B04E0)
#define A3E53FFE383DBAD7_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA0B1270)
#define A3E53FFE383DBAD7_FEFAB8C8315D0147_OFFSET UNITYSDK_OFFSET(0xA0B1FA0)
#define A3E53FFE383DBAD7__CTOR_OFFSET UNITYSDK_OFFSET(0xA0B0950)

inline static constexpr unsigned int A3E53FFE383DBAD7_TypeDefinitionIndex = 2633;

class A3E53FFE383DBAD7 : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* ACF9A7166C1247AA; // 0x18
	::System::Collections::Generic::Queue_1<::System::Object*>* F16F40314C00D855; // 0x20
	::UnityEngine::RenderTexture* A4E9A546782DA853; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* E5954ACF863A41B6; // 0x30
	::System::Int32 F25D507DB3BF0C02; // 0x38
	::System::Int32 FA903EE95C77066F; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7__CTOR_OFFSET))(this);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Collections::IEnumerator* A47928ABBFCCA921()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_A47928ABBFCCA921_OFFSET))(this);
	}

	::System::Void ABB4329BF827868F(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::RenderTexture* B8D498C47B287F78)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_ABB4329BF827868F_OFFSET))(this, F5E5245F24835D14, B8D498C47B287F78);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E83D9F939A59A5B4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_E83D9F939A59A5B4_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void BAF00FA080C4CD66(::UnityEngine::Camera* F5E5245F24835D14, ::System::Action_1<::UnityEngine::RenderTexture*>* B3D271288425E9AB, ::UnityEngine::Rendering::CameraCaptureBridge_ECaptureEvent EC0FE15C4FD2CA9E, ::System::Action_2<::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::CommandBuffer*>* FC277FB6B7C84E7E, ::System::Action* AF31C0D297FB46CB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::System::Action_1<::UnityEngine::RenderTexture*>*, ::UnityEngine::Rendering::CameraCaptureBridge_ECaptureEvent, ::System::Action_2<::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::CommandBuffer*>*, ::System::Action*))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_BAF00FA080C4CD66_OFFSET))(this, F5E5245F24835D14, B3D271288425E9AB, EC0FE15C4FD2CA9E, FC277FB6B7C84E7E, AF31C0D297FB46CB);
	}

	::System::Void FEFAB8C8315D0147()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_FEFAB8C8315D0147_OFFSET))(this);
	}

	::System::Void E6AD63138FDC8CBE(::UnityEngine::Rendering::RenderTargetIdentifier AC56E011A0135032, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_E6AD63138FDC8CBE_OFFSET))(this, AC56E011A0135032, BA7C6ED53DB25D8F);
	}
};
