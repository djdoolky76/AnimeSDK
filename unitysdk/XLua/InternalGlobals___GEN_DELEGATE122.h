#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE122_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37F110)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE122_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC37F170)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE122_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37F100)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE122__CTOR_OFFSET UNITYSDK_OFFSET(0xC37EFE0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE122_TypeDefinitionIndex = 12524;

	class InternalGlobals___GEN_DELEGATE122 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE122__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::UnityEngine::Material* A729875DF9D84702, ::System::Boolean AB7C5D11E554C18B)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE122_INVOKE_OFFSET))(this, A729875DF9D84702, AB7C5D11E554C18B);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Material* A729875DF9D84702, ::System::Boolean AB7C5D11E554C18B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE122_BEGININVOKE_OFFSET))(this, A729875DF9D84702, AB7C5D11E554C18B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Int32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE122_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
