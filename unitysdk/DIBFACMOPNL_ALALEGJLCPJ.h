#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIBFACMOPNL_OIKHLOCOBOB.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DIBFACMOPNL_ALALEGJLCPJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x17068A90)
#define DIBFACMOPNL_ALALEGJLCPJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x17068B00)
#define DIBFACMOPNL_ALALEGJLCPJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x17068790)
#define DIBFACMOPNL_ALALEGJLCPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17068780)

inline static constexpr unsigned int DIBFACMOPNL_ALALEGJLCPJ_TypeDefinitionIndex = 72909;

class DIBFACMOPNL_ALALEGJLCPJ : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DIBFACMOPNL_ALALEGJLCPJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::DIBFACMOPNL_OIKHLOCOBOB DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::DIBFACMOPNL_OIKHLOCOBOB))((::PBYTE)hIl2Cpp + DIBFACMOPNL_ALALEGJLCPJ_INVOKE_OFFSET))(this, DNAJPNGGKGF);
	}

	::System::IAsyncResult* BeginInvoke(::DIBFACMOPNL_OIKHLOCOBOB DNAJPNGGKGF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::DIBFACMOPNL_OIKHLOCOBOB, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DIBFACMOPNL_ALALEGJLCPJ_BEGININVOKE_OFFSET))(this, DNAJPNGGKGF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DIBFACMOPNL_ALALEGJLCPJ_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
