#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_LUAFUNCTIONREGISTER_ISLEMIACHIEVEDONEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB64FE20)
#define MIHOYO_LUAFUNCTIONREGISTER_ISLEMIACHIEVEDONEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB64FE40)
#define MIHOYO_LUAFUNCTIONREGISTER_ISLEMIACHIEVEDONEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB64FE10)
#define MIHOYO_LUAFUNCTIONREGISTER_ISLEMIACHIEVEDONEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB64FD00)

namespace miHoYo
{
	inline static constexpr unsigned int LuaFunctionRegister_IsLeMiAchieveDoneDelegate_TypeDefinitionIndex = 8324;

	class LuaFunctionRegister_IsLeMiAchieveDoneDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_ISLEMIACHIEVEDONEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Object* Invoke(::System::Object* A798D77589A1327C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_ISLEMIACHIEVEDONEDELEGATE_INVOKE_OFFSET))(this, A798D77589A1327C);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* A798D77589A1327C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_ISLEMIACHIEVEDONEDELEGATE_BEGININVOKE_OFFSET))(this, A798D77589A1327C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Object* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_ISLEMIACHIEVEDONEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
