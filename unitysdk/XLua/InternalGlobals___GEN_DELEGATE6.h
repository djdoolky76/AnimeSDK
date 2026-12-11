#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::UI { class Graphic; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE6_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC374470)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE6_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC3744E0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE6_INVOKE_OFFSET UNITYSDK_OFFSET(0xC374450)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE6__CTOR_OFFSET UNITYSDK_OFFSET(0xC374330)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE6_TypeDefinitionIndex = 12408;

	class InternalGlobals___GEN_DELEGATE6 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE6__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::UI::Graphic* F1EF378B8F3B6562, ::UnityEngine::UI::Graphic* FF234AD3F764F6AB, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Graphic*, ::UnityEngine::UI::Graphic*, ::System::Single))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE6_INVOKE_OFFSET))(this, F1EF378B8F3B6562, FF234AD3F764F6AB, B1F5523E009FF59F);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::UI::Graphic* F1EF378B8F3B6562, ::UnityEngine::UI::Graphic* FF234AD3F764F6AB, ::System::Single B1F5523E009FF59F, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::UI::Graphic*, ::UnityEngine::UI::Graphic*, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE6_BEGININVOKE_OFFSET))(this, F1EF378B8F3B6562, FF234AD3F764F6AB, B1F5523E009FF59F, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE6_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
