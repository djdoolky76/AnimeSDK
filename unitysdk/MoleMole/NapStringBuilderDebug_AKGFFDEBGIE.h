#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_NAPSTRINGBUILDERDEBUG_AKGFFDEBGIE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x150E32B0)
#define MOLEMOLE_NAPSTRINGBUILDERDEBUG_AKGFFDEBGIE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x150E32E0)
#define MOLEMOLE_NAPSTRINGBUILDERDEBUG_AKGFFDEBGIE_INVOKE_OFFSET UNITYSDK_OFFSET(0x150E3020)
#define MOLEMOLE_NAPSTRINGBUILDERDEBUG_AKGFFDEBGIE__CTOR_OFFSET UNITYSDK_OFFSET(0x150E3010)

namespace MoleMole
{
	inline static constexpr unsigned int NapStringBuilderDebug_AKGFFDEBGIE_TypeDefinitionIndex = 8332;

	class NapStringBuilderDebug_AKGFFDEBGIE : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPSTRINGBUILDERDEBUG_AKGFFDEBGIE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPSTRINGBUILDERDEBUG_AKGFFDEBGIE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPSTRINGBUILDERDEBUG_AKGFFDEBGIE_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPSTRINGBUILDERDEBUG_AKGFFDEBGIE_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
