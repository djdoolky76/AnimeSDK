#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger_TriggerState.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_UGC_DITHERTRIGGER_AB31D43E8E4010BA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9D76080)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_AB31D43E8E4010BA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9D760F0)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_AB31D43E8E4010BA_INVOKE_OFFSET UNITYSDK_OFFSET(0x9D76070)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_AB31D43E8E4010BA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D76000)

namespace miHoYo::HYG::UGC
{
	inline static constexpr unsigned int DitherTrigger_AB31D43E8E4010BA_TypeDefinitionIndex = 22943;

	class DitherTrigger_AB31D43E8E4010BA : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_AB31D43E8E4010BA__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_AB31D43E8E4010BA_INVOKE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_AB31D43E8E4010BA_BEGININVOKE_OFFSET))(this, E4A1E691C4AF0F81, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_AB31D43E8E4010BA_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
