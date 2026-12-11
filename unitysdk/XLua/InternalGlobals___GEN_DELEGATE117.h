#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace DG::Tweening { class Tweener; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class TrailRenderer; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE117_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37E810)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE117_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37E8B0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE117_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37E7E0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE117__CTOR_OFFSET UNITYSDK_OFFSET(0xC37E760)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE117_TypeDefinitionIndex = 12519;

	class InternalGlobals___GEN_DELEGATE117 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE117__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::DG::Tweening::Tweener* Invoke(::UnityEngine::TrailRenderer* A729875DF9D84702, ::System::Single B6882E8837267BF5, ::System::Single EE7003A88151C23D, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::UnityEngine::TrailRenderer*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE117_INVOKE_OFFSET))(this, A729875DF9D84702, B6882E8837267BF5, EE7003A88151C23D, AFD5C6E23FE127FA);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::TrailRenderer* A729875DF9D84702, ::System::Single B6882E8837267BF5, ::System::Single EE7003A88151C23D, ::System::Single AFD5C6E23FE127FA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::TrailRenderer*, ::System::Single, ::System::Single, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE117_BEGININVOKE_OFFSET))(this, A729875DF9D84702, B6882E8837267BF5, EE7003A88151C23D, AFD5C6E23FE127FA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::DG::Tweening::Tweener* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE117_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
