#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define EDHNIMJPICG_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x161ED280)
#define EDHNIMJPICG_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x161ED2B0)
#define EDHNIMJPICG_INVOKE_OFFSET UNITYSDK_OFFSET(0x161ECD60)
#define EDHNIMJPICG__CTOR_OFFSET UNITYSDK_OFFSET(0x161ECD50)

inline static constexpr unsigned int EDHNIMJPICG_TypeDefinitionIndex = 57466;

class EDHNIMJPICG : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + EDHNIMJPICG__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::String* IONDIBFGOLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDHNIMJPICG_INVOKE_OFFSET))(this, IONDIBFGOLC);
	}

	::System::IAsyncResult* BeginInvoke(::System::String* IONDIBFGOLC, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + EDHNIMJPICG_BEGININVOKE_OFFSET))(this, IONDIBFGOLC, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + EDHNIMJPICG_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
