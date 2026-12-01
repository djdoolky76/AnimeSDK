#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/FCDMANMNEEK.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FCDMANMNEEK_KOHAJKIEJNJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x19A71D80)
#define FCDMANMNEEK_KOHAJKIEJNJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x19A71DF0)
#define FCDMANMNEEK_KOHAJKIEJNJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x19A71A80)
#define FCDMANMNEEK_KOHAJKIEJNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19A71A70)

inline static constexpr unsigned int FCDMANMNEEK_KOHAJKIEJNJ_TypeDefinitionIndex = 64801;

class FCDMANMNEEK_KOHAJKIEJNJ : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FCDMANMNEEK_KOHAJKIEJNJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::FCDMANMNEEK BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::FCDMANMNEEK))((::PBYTE)hIl2Cpp + FCDMANMNEEK_KOHAJKIEJNJ_INVOKE_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::IAsyncResult* BeginInvoke(::FCDMANMNEEK BAOFJNDGGCL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::FCDMANMNEEK, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FCDMANMNEEK_KOHAJKIEJNJ_BEGININVOKE_OFFSET))(this, BAOFJNDGGCL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FCDMANMNEEK_KOHAJKIEJNJ_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
