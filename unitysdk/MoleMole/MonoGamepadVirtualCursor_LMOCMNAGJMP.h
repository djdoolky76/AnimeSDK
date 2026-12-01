#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class PLLOHNADMHJ;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_LMOCMNAGJMP_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x131AA0A0)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_LMOCMNAGJMP_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x131AA120)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_LMOCMNAGJMP_INVOKE_OFFSET UNITYSDK_OFFSET(0x131A9A80)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_LMOCMNAGJMP__CTOR_OFFSET UNITYSDK_OFFSET(0x131A9A70)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadVirtualCursor_LMOCMNAGJMP_TypeDefinitionIndex = 53077;

	class MonoGamepadVirtualCursor_LMOCMNAGJMP : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_LMOCMNAGJMP__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke(::PLLOHNADMHJ* KDGLIEKCDJB, ::System::Boolean JHJHKGKICBB)
		{
			return ((::System::Void(*)(::PVOID, ::PLLOHNADMHJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_LMOCMNAGJMP_INVOKE_OFFSET))(this, KDGLIEKCDJB, JHJHKGKICBB);
		}

		::System::IAsyncResult* BeginInvoke(::PLLOHNADMHJ* KDGLIEKCDJB, ::System::Boolean JHJHKGKICBB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::PLLOHNADMHJ*, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_LMOCMNAGJMP_BEGININVOKE_OFFSET))(this, KDGLIEKCDJB, JHJHKGKICBB, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_LMOCMNAGJMP_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
