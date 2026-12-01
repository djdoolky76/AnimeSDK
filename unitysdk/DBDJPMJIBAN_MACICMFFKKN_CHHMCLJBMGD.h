#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x191EE670)
#define DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x191EE6A0)
#define DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD_INVOKE_OFFSET UNITYSDK_OFFSET(0x191EE3E0)
#define DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD__CTOR_OFFSET UNITYSDK_OFFSET(0x191EE3D0)

inline static constexpr unsigned int DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD_TypeDefinitionIndex = 40075;

class DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
