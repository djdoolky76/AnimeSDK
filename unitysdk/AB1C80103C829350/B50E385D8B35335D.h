#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace miHoYo::HYG::Album { class TransferResult; }

#define AB1C80103C829350_B50E385D8B35335D_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC369F10)
#define AB1C80103C829350_B50E385D8B35335D_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC369F30)
#define AB1C80103C829350_B50E385D8B35335D_INVOKE_OFFSET UNITYSDK_OFFSET(0xC369DE0)
#define AB1C80103C829350_B50E385D8B35335D__CTOR_OFFSET UNITYSDK_OFFSET(0xC369DF0)

namespace AB1C80103C829350
{
	inline static constexpr unsigned int B50E385D8B35335D_TypeDefinitionIndex = 12388;

	class B50E385D8B35335D : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AB1C80103C829350_B50E385D8B35335D__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::miHoYo::HYG::Album::TransferResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Album::TransferResult*))((::PBYTE)hIl2Cpp + AB1C80103C829350_B50E385D8B35335D_INVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Album::TransferResult* EA4F97DD668BF1E6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Album::TransferResult*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AB1C80103C829350_B50E385D8B35335D_BEGININVOKE_OFFSET))(this, EA4F97DD668BF1E6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AB1C80103C829350_B50E385D8B35335D_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
