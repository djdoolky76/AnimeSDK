#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class Type; }
namespace XLua { class ObjectTranslator; }

#define XLUA_INTERNALGLOBALS_TRYARRAYGET_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC3804C0)
#define XLUA_INTERNALGLOBALS_TRYARRAYGET_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC380560)
#define XLUA_INTERNALGLOBALS_TRYARRAYGET_INVOKE_OFFSET UNITYSDK_OFFSET(0xC380480)
#define XLUA_INTERNALGLOBALS_TRYARRAYGET__CTOR_OFFSET UNITYSDK_OFFSET(0xC380360)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals_TryArrayGet_TypeDefinitionIndex = 12536;

	class InternalGlobals_TryArrayGet : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS_TRYARRAYGET__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::Type* F001312809ED3B48, ::System::IntPtr BD49DF749F26F80C, ::XLua::ObjectTranslator* E805061A399E049D, ::System::Object* E6305A864FEE47A4, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS_TRYARRAYGET_INVOKE_OFFSET))(this, F001312809ED3B48, BD49DF749F26F80C, E805061A399E049D, E6305A864FEE47A4, A49D34EC4D431153);
		}

		::System::IAsyncResult* BeginInvoke(::System::Type* F001312809ED3B48, ::System::IntPtr BD49DF749F26F80C, ::XLua::ObjectTranslator* E805061A399E049D, ::System::Object* E6305A864FEE47A4, ::System::Int32 A49D34EC4D431153, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Object*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS_TRYARRAYGET_BEGININVOKE_OFFSET))(this, F001312809ED3B48, BD49DF749F26F80C, E805061A399E049D, E6305A864FEE47A4, A49D34EC4D431153, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS_TRYARRAYGET_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
