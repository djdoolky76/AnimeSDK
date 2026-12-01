#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/HJHGJOMEBFC.h"
#include "unitysdk/NKGPCENJEJP.h"

class EGIGINPJPDE;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AFLDFJGIBPK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20F60A00)
#define AFLDFJGIBPK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20F60AD0)
#define AFLDFJGIBPK_INVOKE_OFFSET UNITYSDK_OFFSET(0x20F60190)
#define AFLDFJGIBPK__CTOR_OFFSET UNITYSDK_OFFSET(0x20F60180)

inline static constexpr unsigned int AFLDFJGIBPK_TypeDefinitionIndex = 30003;

class AFLDFJGIBPK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AFLDFJGIBPK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::EGIGINPJPDE* BPCOEFHKJDL, ::NKGPCENJEJP ENBNHDGAGNA, ::HJHGJOMEBFC FKBHGJMCPOA, ::System::Boolean EDMGGIGLHMD)
	{
		return ((::System::Boolean(*)(::PVOID, ::EGIGINPJPDE*, ::NKGPCENJEJP, ::HJHGJOMEBFC, ::System::Boolean))((::PBYTE)hIl2Cpp + AFLDFJGIBPK_INVOKE_OFFSET))(this, BPCOEFHKJDL, ENBNHDGAGNA, FKBHGJMCPOA, EDMGGIGLHMD);
	}

	::System::IAsyncResult* BeginInvoke(::EGIGINPJPDE* BPCOEFHKJDL, ::NKGPCENJEJP ENBNHDGAGNA, ::HJHGJOMEBFC FKBHGJMCPOA, ::System::Boolean EDMGGIGLHMD, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::EGIGINPJPDE*, ::NKGPCENJEJP, ::HJHGJOMEBFC, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AFLDFJGIBPK_BEGININVOKE_OFFSET))(this, BPCOEFHKJDL, ENBNHDGAGNA, FKBHGJMCPOA, EDMGGIGLHMD, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AFLDFJGIBPK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
