#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOSETLANGUAGEMASKDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13FA05D0)
#define MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOSETLANGUAGEMASKDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13FA05F0)
#define MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOSETLANGUAGEMASKDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13FA05C0)
#define MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOSETLANGUAGEMASKDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13FA0550)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_PlayGoSetLanguageMaskDelegate_TypeDefinitionIndex = 44705;

	class ConsoleDelegate_PlayGoSetLanguageMaskDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOSETLANGUAGEMASKDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* A75578962033A1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOSETLANGUAGEMASKDELEGATE_INVOKE_OFFSET))(this, A75578962033A1D2);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* A75578962033A1D2, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOSETLANGUAGEMASKDELEGATE_BEGININVOKE_OFFSET))(this, A75578962033A1D2, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOSETLANGUAGEMASKDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
