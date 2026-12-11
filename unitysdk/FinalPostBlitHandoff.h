#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FinalPostBlitHandoff_RcasMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }

#define FINALPOSTBLITHANDOFF_CLEAR_OFFSET UNITYSDK_OFFSET(0x14DFDB40)
#define FINALPOSTBLITHANDOFF_DEFERREDBLITCOVERSWHOLETARGET_OFFSET UNITYSDK_OFFSET(0x14DFDB70)
#define FINALPOSTBLITHANDOFF_DEFER_OFFSET UNITYSDK_OFFSET(0x14DFDC00)
#define FINALPOSTBLITHANDOFF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DFDF10)
#define FINALPOSTBLITHANDOFF_DRAWDEFERREDIFNOTHANDLED_OFFSET UNITYSDK_OFFSET(0x14DFD400)
#define FINALPOSTBLITHANDOFF_DRAW_OFFSET UNITYSDK_OFFSET(0x14DFD720)
#define FINALPOSTBLITHANDOFF_GET_FALLBACKDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x14DFDB60)
#define FINALPOSTBLITHANDOFF_GET_HANDEDOFFDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x14DFE000)
#define FINALPOSTBLITHANDOFF_HASDEFERREDBLIT_OFFSET UNITYSDK_OFFSET(0x14DFD690)
#define FINALPOSTBLITHANDOFF_SET_FALLBACKDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x14DFE070)
#define FINALPOSTBLITHANDOFF_SET_HANDEDOFFDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x14DFE090)
#define FINALPOSTBLITHANDOFF_TRYDRAWDEFERRED_OFFSET UNITYSDK_OFFSET(0x14DFDF30)
#define FINALPOSTBLITHANDOFF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DFE010)
#define FINALPOSTBLITHANDOFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFE080)

inline static constexpr unsigned int FinalPostBlitHandoff_TypeDefinitionIndex = 47809;

class FinalPostBlitHandoff : public ::System::Object
{
public:
	static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_DeferMarker()
	{
		return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(FinalPostBlitHandoff_TypeDefinitionIndex)->GetStaticField(0x28940, 2);
	}
	static ::System::Boolean* StaticGet_Enabled()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FinalPostBlitHandoff_TypeDefinitionIndex)->GetStaticField(0xAD90, 1);
	}
	::UnityEngine::Rendering::RTHandle* _source; // 0x10
	::UnityEngine::Camera* _pendingBaseCamera; // 0x18
	::UnityEngine::Material* _material; // 0x20
	::System::Int32 _HandedOffDrawCount_k__BackingField; // 0x28
	::System::Single _rcasSharpness; // 0x2C
	::UnityEngine::Vector4 _scaleBias; // 0x30
	::UnityEngine::Rect _viewport; // 0x40
	::System::Int32 _FallbackDrawCount_k__BackingField; // 0x50
	::System::Boolean _hasPending; // 0x54
	::System::Boolean _isDefaultViewport; // 0x55
	::System::Byte _padding0[0x2];
	::UnityEngine::Rendering::RenderTargetIdentifier _fallbackTarget; // 0x58
	::UnityEngine::RenderTextureDescriptor _sourceSizeDesc; // 0x88
	::System::Int32 _fallbackLogBudget; // 0xBC
	::FinalPostBlitHandoff_RcasMode _rcasMode; // 0xC0
	::System::Single _rcasCharacterSharpness; // 0xC4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF__CTOR_OFFSET))(this);
	}

	::System::Void DrawDeferredIfNotHandled(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* FDFC6EE78F8D2542)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_DRAWDEFERREDIFNOTHANDLED_OFFSET))(this, EFF8DE3240CAF48C, FDFC6EE78F8D2542);
	}

	::System::Int32 get_FallbackDrawCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_GET_FALLBACKDRAWCOUNT_OFFSET))(this);
	}

	::System::Boolean DeferredBlitCoversWholeTarget(::UnityEngine::Camera* FDFC6EE78F8D2542)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_DEFERREDBLITCOVERSWHOLETARGET_OFFSET))(this, FDFC6EE78F8D2542);
	}

	::System::Boolean HasDeferredBlit(::UnityEngine::Camera* FDFC6EE78F8D2542)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_HASDEFERREDBLIT_OFFSET))(this, FDFC6EE78F8D2542);
	}

	::System::Void Clear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_CLEAR_OFFSET))(this);
	}

	::System::Void Defer(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean FCB35DE640E120CC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_DEFER_OFFSET))(this, F8200853BC1864A9, FF234AD3F764F6AB, B81365029BF3C26C, FCB35DE640E120CC);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_DISPOSE_OFFSET))(this);
	}

	::System::Boolean TryDrawDeferred(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* FDFC6EE78F8D2542)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_TRYDRAWDEFERRED_OFFSET))(this, BA7C6ED53DB25D8F, FDFC6EE78F8D2542);
	}

	::System::Int32 get_HandedOffDrawCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_GET_HANDEDOFFDRAWCOUNT_OFFSET))(this);
	}

	::System::Void set_FallbackDrawCount(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_SET_FALLBACKDRAWCOUNT_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Draw(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_DRAW_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void set_HandedOffDrawCount(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FINALPOSTBLITHANDOFF_SET_HANDEDOFFDRAWCOUNT_OFFSET))(this, E195662459BB85EA);
	}
};
