#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/DG/Tweening/Plugins/Options/PathOptions.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Plugins::Core::PathCore { class Path; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE98_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37C3B0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE98_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37C470)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE98_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37C360)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE98__CTOR_OFFSET UNITYSDK_OFFSET(0xC37C240)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE98_TypeDefinitionIndex = 12500;

	class InternalGlobals___GEN_DELEGATE98 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE98__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* Invoke(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::UnityEngine::Transform* B00F0B583C8E6AB6, ::System::Nullable_1<::UnityEngine::Vector3> EEDF17047E2E6D30, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::UnityEngine::Transform*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE98_INVOKE_OFFSET))(this, E3528DD04464D710, B00F0B583C8E6AB6, EEDF17047E2E6D30, BDB3D854A5FFD6D7);
		}

		::System::IAsyncResult* BeginInvoke(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::UnityEngine::Transform* B00F0B583C8E6AB6, ::System::Nullable_1<::UnityEngine::Vector3> EEDF17047E2E6D30, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::UnityEngine::Transform*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE98_BEGININVOKE_OFFSET))(this, E3528DD04464D710, B00F0B583C8E6AB6, EEDF17047E2E6D30, BDB3D854A5FFD6D7, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE98_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
