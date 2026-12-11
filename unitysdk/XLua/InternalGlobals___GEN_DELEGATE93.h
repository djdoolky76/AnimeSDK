#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/DG/Tweening/Plugins/CircleOptions.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE93_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37B920)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE93_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37B9D0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE93_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37B8F0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE93__CTOR_OFFSET UNITYSDK_OFFSET(0xC37B7D0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE93_TypeDefinitionIndex = 12495;

	class InternalGlobals___GEN_DELEGATE93 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE93__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::DG::Tweening::Tweener* Invoke(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710, ::System::Single A907CC6557133156, ::System::Boolean ABAFFEBD765CAD81, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE93_INVOKE_OFFSET))(this, E3528DD04464D710, A907CC6557133156, ABAFFEBD765CAD81, AE5FB6BC6547CAEA);
		}

		::System::IAsyncResult* BeginInvoke(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710, ::System::Single A907CC6557133156, ::System::Boolean ABAFFEBD765CAD81, ::System::Boolean AE5FB6BC6547CAEA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE93_BEGININVOKE_OFFSET))(this, E3528DD04464D710, A907CC6557133156, ABAFFEBD765CAD81, AE5FB6BC6547CAEA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::DG::Tweening::Tweener* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE93_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
