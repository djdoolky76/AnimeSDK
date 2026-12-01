#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWindowController; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define OIBCLKCIDMK_HCKBEOCNKAF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x143DEE50)
#define OIBCLKCIDMK_HCKBEOCNKAF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x143DEE90)
#define OIBCLKCIDMK_HCKBEOCNKAF_INVOKE_OFFSET UNITYSDK_OFFSET(0x143DEB30)
#define OIBCLKCIDMK_HCKBEOCNKAF__CTOR_OFFSET UNITYSDK_OFFSET(0x143DEB20)

inline static constexpr unsigned int OIBCLKCIDMK_HCKBEOCNKAF_TypeDefinitionIndex = 79256;

class OIBCLKCIDMK_HCKBEOCNKAF : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + OIBCLKCIDMK_HCKBEOCNKAF__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::MoleMole::UIWindowController*& JAEEBABLMEF, ::MoleMole::UIControllerContextBase* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*&, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + OIBCLKCIDMK_HCKBEOCNKAF_INVOKE_OFFSET))(this, JAEEBABLMEF, JFOCNGJBBPF);
	}

	::System::IAsyncResult* BeginInvoke(::MoleMole::UIWindowController*& JAEEBABLMEF, ::MoleMole::UIControllerContextBase* JFOCNGJBBPF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::MoleMole::UIWindowController*&, ::MoleMole::UIControllerContextBase*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + OIBCLKCIDMK_HCKBEOCNKAF_BEGININVOKE_OFFSET))(this, JAEEBABLMEF, JFOCNGJBBPF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::MoleMole::UIWindowController*& JAEEBABLMEF, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + OIBCLKCIDMK_HCKBEOCNKAF_ENDINVOKE_OFFSET))(this, JAEEBABLMEF, FEJGHKDKIIL);
	}
};
