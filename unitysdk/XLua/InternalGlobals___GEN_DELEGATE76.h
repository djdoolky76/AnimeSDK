#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::UI { class LayoutElement; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE76_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC3799B0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE76_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC379A60)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE76_INVOKE_OFFSET UNITYSDK_OFFSET(0xC379980)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE76__CTOR_OFFSET UNITYSDK_OFFSET(0xC379860)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE76_TypeDefinitionIndex = 12478;

	class InternalGlobals___GEN_DELEGATE76 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE76__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* Invoke(::UnityEngine::UI::LayoutElement* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::PVOID, ::UnityEngine::UI::LayoutElement*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE76_INVOKE_OFFSET))(this, A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::UI::LayoutElement* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::UI::LayoutElement*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE76_BEGININVOKE_OFFSET))(this, A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE76_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
