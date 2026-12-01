#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MoleMole { class UIActivePropsWindowContext; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BOEABELFFOL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x177BF910)
#define BOEABELFFOL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x177BF940)
#define BOEABELFFOL_INVOKE_OFFSET UNITYSDK_OFFSET(0x177BF3F0)
#define BOEABELFFOL__CTOR_OFFSET UNITYSDK_OFFSET(0x177BF3E0)

inline static constexpr unsigned int BOEABELFFOL_TypeDefinitionIndex = 60074;

class BOEABELFFOL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BOEABELFFOL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::MoleMole::UIActivePropsWindowContext* Invoke(::MoleMole::UIActivePropsWindowContext* JFOCNGJBBPF)
	{
		return ((::MoleMole::UIActivePropsWindowContext*(*)(::PVOID, ::MoleMole::UIActivePropsWindowContext*))((::PBYTE)hIl2Cpp + BOEABELFFOL_INVOKE_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::IAsyncResult* BeginInvoke(::MoleMole::UIActivePropsWindowContext* JFOCNGJBBPF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::MoleMole::UIActivePropsWindowContext*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BOEABELFFOL_BEGININVOKE_OFFSET))(this, JFOCNGJBBPF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::MoleMole::UIActivePropsWindowContext* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::MoleMole::UIActivePropsWindowContext*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BOEABELFFOL_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
