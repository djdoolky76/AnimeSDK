#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/BD61BA4E647DFE93.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BC377341F8DB492E_BF841C36B149767F_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB546A70)
#define BC377341F8DB492E_BF841C36B149767F_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB546AC0)
#define BC377341F8DB492E_BF841C36B149767F_INVOKE_OFFSET UNITYSDK_OFFSET(0xB546A30)
#define BC377341F8DB492E_BF841C36B149767F__CTOR_OFFSET UNITYSDK_OFFSET(0xB5469C0)

namespace BC377341F8DB492E
{
	inline static constexpr unsigned int BF841C36B149767F_TypeDefinitionIndex = 7856;

	class BF841C36B149767F : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BC377341F8DB492E_BF841C36B149767F__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::BD61BA4E647DFE93 BA3124A7494E0A28)
		{
			return ((::System::Boolean(*)(::PVOID, ::BD61BA4E647DFE93))((::PBYTE)hIl2Cpp + BC377341F8DB492E_BF841C36B149767F_INVOKE_OFFSET))(this, BA3124A7494E0A28);
		}

		::System::IAsyncResult* BeginInvoke(::BD61BA4E647DFE93 BA3124A7494E0A28, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::BD61BA4E647DFE93, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BC377341F8DB492E_BF841C36B149767F_BEGININVOKE_OFFSET))(this, BA3124A7494E0A28, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BC377341F8DB492E_BF841C36B149767F_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
