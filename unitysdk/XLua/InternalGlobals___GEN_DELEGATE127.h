#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE127_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37F990)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE127_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37F9B0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE127_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37F980)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE127__CTOR_OFFSET UNITYSDK_OFFSET(0xC37F860)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE127_TypeDefinitionIndex = 12529;

	class InternalGlobals___GEN_DELEGATE127 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE127__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::UnityEngine::Material* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE127_INVOKE_OFFSET))(this, A729875DF9D84702);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Material* A729875DF9D84702, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Material*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE127_BEGININVOKE_OFFSET))(this, A729875DF9D84702, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Int32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE127_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
