#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define XLUA_LUAENV_CUSTOMLOADER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA9B6890)
#define XLUA_LUAENV_CUSTOMLOADER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA9B68C0)
#define XLUA_LUAENV_CUSTOMLOADER_INVOKE_OFFSET UNITYSDK_OFFSET(0xA9B6880)
#define XLUA_LUAENV_CUSTOMLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0xA9B6810)

namespace XLua
{
	inline static constexpr unsigned int LuaEnv_CustomLoader_TypeDefinitionIndex = 426;

	class LuaEnv_CustomLoader : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_LUAENV_CUSTOMLOADER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::Il2CppArray<::System::Byte>* Invoke(::System::String*& B4647E87F76BC7A2)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + XLUA_LUAENV_CUSTOMLOADER_INVOKE_OFFSET))(this, B4647E87F76BC7A2);
		}

		::System::IAsyncResult* BeginInvoke(::System::String*& B4647E87F76BC7A2, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_CUSTOMLOADER_BEGININVOKE_OFFSET))(this, B4647E87F76BC7A2, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::Il2CppArray<::System::Byte>* EndInvoke(::System::String*& B4647E87F76BC7A2, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_CUSTOMLOADER_ENDINVOKE_OFFSET))(this, B4647E87F76BC7A2, EA4F97DD668BF1E6);
		}
	};
}
