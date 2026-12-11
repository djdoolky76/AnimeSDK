#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DG_TWEENING_EASEFUNCTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD96AFA0)
#define DG_TWEENING_EASEFUNCTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD96AED0)
#define DG_TWEENING_EASEFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xD96AF70)
#define DG_TWEENING_EASEFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD96AF00)

namespace DG::Tweening
{
	inline static constexpr unsigned int EaseFunction_TypeDefinitionIndex = 58431;

	class EaseFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DG_TWEENING_EASEFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Single EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Single(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DG_TWEENING_EASEFUNCTION_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Single Invoke(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single E2DFB658368C800F, ::System::Single FADEAD14D278D499)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_EASEFUNCTION_INVOKE_OFFSET))(this, E593720934ACDA9A, AFD5C6E23FE127FA, E2DFB658368C800F, FADEAD14D278D499);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single E2DFB658368C800F, ::System::Single FADEAD14D278D499, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_EASEFUNCTION_BEGININVOKE_OFFSET))(this, E593720934ACDA9A, AFD5C6E23FE127FA, E2DFB658368C800F, FADEAD14D278D499, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
