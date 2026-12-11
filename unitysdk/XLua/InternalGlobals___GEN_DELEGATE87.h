#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/DG/Tweening/Plugins/Options/QuaternionOptions.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE87_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37AE80)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE87_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37AEE0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE87_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37AE70)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE87__CTOR_OFFSET UNITYSDK_OFFSET(0xC37AD50)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE87_TypeDefinitionIndex = 12489;

	class InternalGlobals___GEN_DELEGATE87 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE87__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::DG::Tweening::Tweener* Invoke(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>* E3528DD04464D710, ::System::Boolean EBC8A5947BB6DF16)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE87_INVOKE_OFFSET))(this, E3528DD04464D710, EBC8A5947BB6DF16);
		}

		::System::IAsyncResult* BeginInvoke(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>* E3528DD04464D710, ::System::Boolean EBC8A5947BB6DF16, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>*, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE87_BEGININVOKE_OFFSET))(this, E3528DD04464D710, EBC8A5947BB6DF16, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::DG::Tweening::Tweener* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE87_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
