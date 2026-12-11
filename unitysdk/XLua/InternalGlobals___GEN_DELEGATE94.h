#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/DG/Tweening/Plugins/Options/PathOptions.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Plugins::Core::PathCore { class Path; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE94_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37BB20)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE94_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37BBC0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE94_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37BB00)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE94__CTOR_OFFSET UNITYSDK_OFFSET(0xC37B9E0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE94_TypeDefinitionIndex = 12496;

	class InternalGlobals___GEN_DELEGATE94 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE94__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* Invoke(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::DG::Tweening::AxisConstraint BECF19B702F1DC92, ::DG::Tweening::AxisConstraint A5A62087CBBBC4E5)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::DG::Tweening::AxisConstraint, ::DG::Tweening::AxisConstraint))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE94_INVOKE_OFFSET))(this, E3528DD04464D710, BECF19B702F1DC92, A5A62087CBBBC4E5);
		}

		::System::IAsyncResult* BeginInvoke(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::DG::Tweening::AxisConstraint BECF19B702F1DC92, ::DG::Tweening::AxisConstraint A5A62087CBBBC4E5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::DG::Tweening::AxisConstraint, ::DG::Tweening::AxisConstraint, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE94_BEGININVOKE_OFFSET))(this, E3528DD04464D710, BECF19B702F1DC92, A5A62087CBBBC4E5, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE94_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
