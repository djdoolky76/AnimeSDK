#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_LUAFUNCTIONREGISTER_GETSCORESYSTEMAUTHTIMEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB64FF80)
#define MIHOYO_LUAFUNCTIONREGISTER_GETSCORESYSTEMAUTHTIMEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB64FFC0)
#define MIHOYO_LUAFUNCTIONREGISTER_GETSCORESYSTEMAUTHTIMEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB64FF70)
#define MIHOYO_LUAFUNCTIONREGISTER_GETSCORESYSTEMAUTHTIMEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB64FE50)

namespace miHoYo
{
	inline static constexpr unsigned int LuaFunctionRegister_GetScoreSystemAuthTimeDelegate_TypeDefinitionIndex = 8325;

	class LuaFunctionRegister_GetScoreSystemAuthTimeDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_GETSCORESYSTEMAUTHTIMEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Object* Invoke(::System::Object* A2D060C0CDA8C15D, ::System::Object* F060E33C3417F783)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_GETSCORESYSTEMAUTHTIMEDELEGATE_INVOKE_OFFSET))(this, A2D060C0CDA8C15D, F060E33C3417F783);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* A2D060C0CDA8C15D, ::System::Object* F060E33C3417F783, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_GETSCORESYSTEMAUTHTIMEDELEGATE_BEGININVOKE_OFFSET))(this, A2D060C0CDA8C15D, F060E33C3417F783, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Object* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_GETSCORESYSTEMAUTHTIMEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
