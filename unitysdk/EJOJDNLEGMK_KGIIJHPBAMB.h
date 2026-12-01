#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class GOLKKNIFHMD;
class LHBJBALOCAD;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define EJOJDNLEGMK_KGIIJHPBAMB_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20583510)
#define EJOJDNLEGMK_KGIIJHPBAMB_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20583590)
#define EJOJDNLEGMK_KGIIJHPBAMB_INVOKE_OFFSET UNITYSDK_OFFSET(0x205831F0)
#define EJOJDNLEGMK_KGIIJHPBAMB__CTOR_OFFSET UNITYSDK_OFFSET(0x205831E0)

inline static constexpr unsigned int EJOJDNLEGMK_KGIIJHPBAMB_TypeDefinitionIndex = 29882;

class EJOJDNLEGMK_KGIIJHPBAMB : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + EJOJDNLEGMK_KGIIJHPBAMB__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::LHBJBALOCAD* Invoke(::System::Int32 ENGPGPBFMIK, ::GOLKKNIFHMD* MJHCJAHFABL)
	{
		return ((::LHBJBALOCAD*(*)(::PVOID, ::System::Int32, ::GOLKKNIFHMD*))((::PBYTE)hIl2Cpp + EJOJDNLEGMK_KGIIJHPBAMB_INVOKE_OFFSET))(this, ENGPGPBFMIK, MJHCJAHFABL);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 ENGPGPBFMIK, ::GOLKKNIFHMD* MJHCJAHFABL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::GOLKKNIFHMD*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + EJOJDNLEGMK_KGIIJHPBAMB_BEGININVOKE_OFFSET))(this, ENGPGPBFMIK, MJHCJAHFABL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::LHBJBALOCAD* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::LHBJBALOCAD*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + EJOJDNLEGMK_KGIIJHPBAMB_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
