#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/DG/Tweening/Plugins/Options/FloatOptions.h"

namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class TrailRenderer; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE118_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37E960)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE118_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37E9F0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE118_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37E940)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE118__CTOR_OFFSET UNITYSDK_OFFSET(0xC37E8C0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE118_TypeDefinitionIndex = 12520;

	class InternalGlobals___GEN_DELEGATE118 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE118__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* Invoke(::UnityEngine::TrailRenderer* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::PVOID, ::UnityEngine::TrailRenderer*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE118_INVOKE_OFFSET))(this, A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::TrailRenderer* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::TrailRenderer*, ::System::Single, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE118_BEGININVOKE_OFFSET))(this, A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE118_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
