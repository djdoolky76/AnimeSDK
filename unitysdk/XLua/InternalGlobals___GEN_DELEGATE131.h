#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE131_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC37FFD0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE131_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC380030)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE131_INVOKE_OFFSET UNITYSDK_OFFSET(0xC37FFC0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE131__CTOR_OFFSET UNITYSDK_OFFSET(0xC37FEA0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE131_TypeDefinitionIndex = 12533;

	class InternalGlobals___GEN_DELEGATE131 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE131__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::UnityEngine::Material* A729875DF9D84702, ::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE131_INVOKE_OFFSET))(this, A729875DF9D84702, F9C3161D4ADD8DDF);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Material* A729875DF9D84702, ::System::Boolean F9C3161D4ADD8DDF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE131_BEGININVOKE_OFFSET))(this, A729875DF9D84702, F9C3161D4ADD8DDF, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Int32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE131_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
