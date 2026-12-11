#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_CONSOLEDELEGATE_UPDATEMATCHDETAILDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13F9FB20)
#define MIHOYO_SDK_CONSOLEDELEGATE_UPDATEMATCHDETAILDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13F9FB60)
#define MIHOYO_SDK_CONSOLEDELEGATE_UPDATEMATCHDETAILDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13F9FB10)
#define MIHOYO_SDK_CONSOLEDELEGATE_UPDATEMATCHDETAILDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13F9FA90)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_UpdateMatchDetailDelegate_TypeDefinitionIndex = 44692;

	class ConsoleDelegate_UpdateMatchDetailDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_UPDATEMATCHDETAILDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* BD802139DA4EFEDE, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_UPDATEMATCHDETAILDELEGATE_INVOKE_OFFSET))(this, BD802139DA4EFEDE, B3D271288425E9AB);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* BD802139DA4EFEDE, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::AsyncCallback* B54F60E2BDCEBB7C, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_UPDATEMATCHDETAILDELEGATE_BEGININVOKE_OFFSET))(this, BD802139DA4EFEDE, B3D271288425E9AB, B54F60E2BDCEBB7C, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_UPDATEMATCHDETAILDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
