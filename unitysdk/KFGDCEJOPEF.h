#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define KFGDCEJOPEF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15B4C460)
#define KFGDCEJOPEF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15B4C4F0)
#define KFGDCEJOPEF_INVOKE_OFFSET UNITYSDK_OFFSET(0x15B4C140)
#define KFGDCEJOPEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B4C130)

inline static constexpr unsigned int KFGDCEJOPEF_TypeDefinitionIndex = 63193;

class KFGDCEJOPEF : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + KFGDCEJOPEF__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KFGDCEJOPEF_INVOKE_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + KFGDCEJOPEF_BEGININVOKE_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + KFGDCEJOPEF_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
