#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class PLLOHNADMHJ;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PFENIONDHJE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x134751B0)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PFENIONDHJE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x134751E0)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PFENIONDHJE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13474C90)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PFENIONDHJE__CTOR_OFFSET UNITYSDK_OFFSET(0x13474C80)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadVirtualCursor_PFENIONDHJE_TypeDefinitionIndex = 53074;

	class MonoGamepadVirtualCursor_PFENIONDHJE : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PFENIONDHJE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Boolean Invoke(::PLLOHNADMHJ* KDGLIEKCDJB)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLLOHNADMHJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PFENIONDHJE_INVOKE_OFFSET))(this, KDGLIEKCDJB);
		}

		::System::IAsyncResult* BeginInvoke(::PLLOHNADMHJ* KDGLIEKCDJB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::PLLOHNADMHJ*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PFENIONDHJE_BEGININVOKE_OFFSET))(this, KDGLIEKCDJB, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PFENIONDHJE_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
