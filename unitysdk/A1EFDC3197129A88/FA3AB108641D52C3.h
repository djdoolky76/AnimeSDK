#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define A1EFDC3197129A88_FA3AB108641D52C3_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x86CD2F0)
#define A1EFDC3197129A88_FA3AB108641D52C3_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x86CD2E0)
#define A1EFDC3197129A88_FA3AB108641D52C3_INVOKE_OFFSET UNITYSDK_OFFSET(0x86CD2D0)
#define A1EFDC3197129A88_FA3AB108641D52C3__CTOR_OFFSET UNITYSDK_OFFSET(0x86CD360)

namespace A1EFDC3197129A88
{
	inline static constexpr unsigned int FA3AB108641D52C3_TypeDefinitionIndex = 1974;

	class FA3AB108641D52C3 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + A1EFDC3197129A88_FA3AB108641D52C3__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 F001312809ED3B48, ::Il2CppArray<::System::String*>* AF6A0E11F6AECA37)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + A1EFDC3197129A88_FA3AB108641D52C3_INVOKE_OFFSET))(this, F001312809ED3B48, AF6A0E11F6AECA37);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + A1EFDC3197129A88_FA3AB108641D52C3_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 F001312809ED3B48, ::Il2CppArray<::System::String*>* AF6A0E11F6AECA37, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::String*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + A1EFDC3197129A88_FA3AB108641D52C3_BEGININVOKE_OFFSET))(this, F001312809ED3B48, AF6A0E11F6AECA37, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
