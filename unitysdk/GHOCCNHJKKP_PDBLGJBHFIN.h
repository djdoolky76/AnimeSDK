#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define GHOCCNHJKKP_PDBLGJBHFIN_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x18BD2FF0)
#define GHOCCNHJKKP_PDBLGJBHFIN_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x18BD3020)
#define GHOCCNHJKKP_PDBLGJBHFIN_INVOKE_OFFSET UNITYSDK_OFFSET(0x18BD2D60)
#define GHOCCNHJKKP_PDBLGJBHFIN__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD2D50)

inline static constexpr unsigned int GHOCCNHJKKP_PDBLGJBHFIN_TypeDefinitionIndex = 52884;

class GHOCCNHJKKP_PDBLGJBHFIN : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_PDBLGJBHFIN__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_PDBLGJBHFIN_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_PDBLGJBHFIN_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_PDBLGJBHFIN_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
