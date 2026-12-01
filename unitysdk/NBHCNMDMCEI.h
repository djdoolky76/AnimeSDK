#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/HJHGJOMEBFC.h"
#include "unitysdk/NKGPCENJEJP.h"

class EGIGINPJPDE;
class HDEAOMLFJEA;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define NBHCNMDMCEI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20E9B730)
#define NBHCNMDMCEI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20E9B810)
#define NBHCNMDMCEI_INVOKE_OFFSET UNITYSDK_OFFSET(0x20E9AE40)
#define NBHCNMDMCEI__CTOR_OFFSET UNITYSDK_OFFSET(0x20E9AE30)

inline static constexpr unsigned int NBHCNMDMCEI_TypeDefinitionIndex = 29972;

class NBHCNMDMCEI : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NBHCNMDMCEI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::EGIGINPJPDE* BPCOEFHKJDL, ::NKGPCENJEJP ENBNHDGAGNA, ::HJHGJOMEBFC FKBHGJMCPOA, ::HDEAOMLFJEA* GKLLGGAELNG, ::System::Boolean EDMGGIGLHMD)
	{
		return ((::System::Boolean(*)(::PVOID, ::EGIGINPJPDE*, ::NKGPCENJEJP, ::HJHGJOMEBFC, ::HDEAOMLFJEA*, ::System::Boolean))((::PBYTE)hIl2Cpp + NBHCNMDMCEI_INVOKE_OFFSET))(this, BPCOEFHKJDL, ENBNHDGAGNA, FKBHGJMCPOA, GKLLGGAELNG, EDMGGIGLHMD);
	}

	::System::IAsyncResult* BeginInvoke(::EGIGINPJPDE* BPCOEFHKJDL, ::NKGPCENJEJP ENBNHDGAGNA, ::HJHGJOMEBFC FKBHGJMCPOA, ::HDEAOMLFJEA* GKLLGGAELNG, ::System::Boolean EDMGGIGLHMD, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::EGIGINPJPDE*, ::NKGPCENJEJP, ::HJHGJOMEBFC, ::HDEAOMLFJEA*, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NBHCNMDMCEI_BEGININVOKE_OFFSET))(this, BPCOEFHKJDL, ENBNHDGAGNA, FKBHGJMCPOA, GKLLGGAELNG, EDMGGIGLHMD, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NBHCNMDMCEI_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
