#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/ScrambleMode.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/DG/Tweening/Plugins/Options/StringOptions.h"

namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE90_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37B380)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE90_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37B430)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE90_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37B350)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE90__CTOR_OFFSET UNITYSDK_OFFSET(0xC37B230)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE90_TypeDefinitionIndex = 12492;

	class InternalGlobals___GEN_DELEGATE90 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE90__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::DG::Tweening::Tweener* Invoke(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* E3528DD04464D710, ::System::Boolean AACC1BBB9B4BF54C, ::DG::Tweening::ScrambleMode B03D60214A2ACAD1, ::System::String* EA0E8FDFB247394B)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*, ::System::Boolean, ::DG::Tweening::ScrambleMode, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE90_INVOKE_OFFSET))(this, E3528DD04464D710, AACC1BBB9B4BF54C, B03D60214A2ACAD1, EA0E8FDFB247394B);
		}

		::System::IAsyncResult* BeginInvoke(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* E3528DD04464D710, ::System::Boolean AACC1BBB9B4BF54C, ::DG::Tweening::ScrambleMode B03D60214A2ACAD1, ::System::String* EA0E8FDFB247394B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*, ::System::Boolean, ::DG::Tweening::ScrambleMode, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE90_BEGININVOKE_OFFSET))(this, E3528DD04464D710, AACC1BBB9B4BF54C, B03D60214A2ACAD1, EA0E8FDFB247394B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::DG::Tweening::Tweener* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE90_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
