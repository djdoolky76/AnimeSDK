#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define JOGNOKHBPEL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x16B76870)
#define JOGNOKHBPEL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x16B768E0)
#define JOGNOKHBPEL_INVOKE_OFFSET UNITYSDK_OFFSET(0x16B76570)
#define JOGNOKHBPEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B76560)

inline static constexpr unsigned int JOGNOKHBPEL_TypeDefinitionIndex = 70488;

class JOGNOKHBPEL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + JOGNOKHBPEL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JOGNOKHBPEL_INVOKE_OFFSET))(this, GJFHHEBPBIF);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 GJFHHEBPBIF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + JOGNOKHBPEL_BEGININVOKE_OFFSET))(this, GJFHHEBPBIF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + JOGNOKHBPEL_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
