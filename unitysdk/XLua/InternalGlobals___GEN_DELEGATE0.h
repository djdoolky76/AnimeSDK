#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE0_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC373BC0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE0_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC373BE0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE0_INVOKE_OFFSET UNITYSDK_OFFSET(0xC373BB0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE0__CTOR_OFFSET UNITYSDK_OFFSET(0xC373A90)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE0_TypeDefinitionIndex = 12402;

	class InternalGlobals___GEN_DELEGATE0 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE0__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::UnityEngine::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE0_INVOKE_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Object* F16C4ECA8B1113D9, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE0_BEGININVOKE_OFFSET))(this, F16C4ECA8B1113D9, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE0_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
