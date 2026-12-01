#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define HBCPCBDJODE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1460FDF0)
#define HBCPCBDJODE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1460FE80)
#define HBCPCBDJODE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1460FAD0)
#define HBCPCBDJODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1460FAC0)

inline static constexpr unsigned int HBCPCBDJODE_TypeDefinitionIndex = 85489;

class HBCPCBDJODE : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HBCPCBDJODE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + HBCPCBDJODE_INVOKE_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HBCPCBDJODE_BEGININVOKE_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HBCPCBDJODE_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
