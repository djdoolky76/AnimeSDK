#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_EJOFFLKPLDK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x164B4620)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_EJOFFLKPLDK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x164B4650)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_EJOFFLKPLDK_INVOKE_OFFSET UNITYSDK_OFFSET(0x164B3FB0)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_EJOFFLKPLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x164B4610)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadVirtualCursor_EJOFFLKPLDK_TypeDefinitionIndex = 53072;

	class MonoGamepadVirtualCursor_EJOFFLKPLDK : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_EJOFFLKPLDK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke(::System::Collections::Generic::List_1<::System::Object*>* IGIMENAAABB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_EJOFFLKPLDK_INVOKE_OFFSET))(this, IGIMENAAABB);
		}

		::System::IAsyncResult* BeginInvoke(::System::Collections::Generic::List_1<::System::Object*>* IGIMENAAABB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_EJOFFLKPLDK_BEGININVOKE_OFFSET))(this, IGIMENAAABB, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_EJOFFLKPLDK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
