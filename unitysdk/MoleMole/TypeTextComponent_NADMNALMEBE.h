#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_TYPETEXTCOMPONENT_NADMNALMEBE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1B5BE6D0)
#define MOLEMOLE_TYPETEXTCOMPONENT_NADMNALMEBE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1B5BE700)
#define MOLEMOLE_TYPETEXTCOMPONENT_NADMNALMEBE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1B5BE440)
#define MOLEMOLE_TYPETEXTCOMPONENT_NADMNALMEBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5BE430)

namespace MoleMole
{
	inline static constexpr unsigned int TypeTextComponent_NADMNALMEBE_TypeDefinitionIndex = 50767;

	class TypeTextComponent_NADMNALMEBE : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_NADMNALMEBE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_NADMNALMEBE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_NADMNALMEBE_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_NADMNALMEBE_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
