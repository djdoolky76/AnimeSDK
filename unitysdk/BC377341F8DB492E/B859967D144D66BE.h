#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BC377341F8DB492E_B859967D144D66BE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAC73690)
#define BC377341F8DB492E_B859967D144D66BE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAC73680)
#define BC377341F8DB492E_B859967D144D66BE_INVOKE_OFFSET UNITYSDK_OFFSET(0xAC736F0)
#define BC377341F8DB492E_B859967D144D66BE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC73610)

namespace BC377341F8DB492E
{
	inline static constexpr unsigned int B859967D144D66BE_TypeDefinitionIndex = 4723;

	class B859967D144D66BE : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BC377341F8DB492E_B859967D144D66BE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BC377341F8DB492E_B859967D144D66BE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 F1DD76110EAE34AD, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BC377341F8DB492E_B859967D144D66BE_BEGININVOKE_OFFSET))(this, F1DD76110EAE34AD, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void Invoke(::System::UInt32 F1DD76110EAE34AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BC377341F8DB492E_B859967D144D66BE_INVOKE_OFFSET))(this, F1DD76110EAE34AD);
		}
	};
}
