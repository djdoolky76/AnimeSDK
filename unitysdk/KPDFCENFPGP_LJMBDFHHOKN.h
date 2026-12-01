#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define KPDFCENFPGP_LJMBDFHHOKN_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x17E93AE0)
#define KPDFCENFPGP_LJMBDFHHOKN_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x17E93B50)
#define KPDFCENFPGP_LJMBDFHHOKN_INVOKE_OFFSET UNITYSDK_OFFSET(0x17E937E0)
#define KPDFCENFPGP_LJMBDFHHOKN__CTOR_OFFSET UNITYSDK_OFFSET(0x17E937D0)

inline static constexpr unsigned int KPDFCENFPGP_LJMBDFHHOKN_TypeDefinitionIndex = 52282;

class KPDFCENFPGP_LJMBDFHHOKN : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + KPDFCENFPGP_LJMBDFHHOKN__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPDFCENFPGP_LJMBDFHHOKN_INVOKE_OFFSET))(this, IAPGJIJIJKA);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 IAPGJIJIJKA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + KPDFCENFPGP_LJMBDFHHOKN_BEGININVOKE_OFFSET))(this, IAPGJIJIJKA, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + KPDFCENFPGP_LJMBDFHHOKN_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
