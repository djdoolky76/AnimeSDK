#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGDKLPOEAHG_JMFMNLDAHMJ.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MHOHLCLGJPB_DCJMBHEKPFO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x159BE6B0)
#define MHOHLCLGJPB_DCJMBHEKPFO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x159BE720)
#define MHOHLCLGJPB_DCJMBHEKPFO_INVOKE_OFFSET UNITYSDK_OFFSET(0x159BE3B0)
#define MHOHLCLGJPB_DCJMBHEKPFO__CTOR_OFFSET UNITYSDK_OFFSET(0x159BE3A0)

inline static constexpr unsigned int MHOHLCLGJPB_DCJMBHEKPFO_TypeDefinitionIndex = 51856;

class MHOHLCLGJPB_DCJMBHEKPFO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MHOHLCLGJPB_DCJMBHEKPFO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::String* Invoke(::OGDKLPOEAHG_JMFMNLDAHMJ BAOFJNDGGCL)
	{
		return ((::System::String*(*)(::PVOID, ::OGDKLPOEAHG_JMFMNLDAHMJ))((::PBYTE)hIl2Cpp + MHOHLCLGJPB_DCJMBHEKPFO_INVOKE_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::IAsyncResult* BeginInvoke(::OGDKLPOEAHG_JMFMNLDAHMJ BAOFJNDGGCL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::OGDKLPOEAHG_JMFMNLDAHMJ, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MHOHLCLGJPB_DCJMBHEKPFO_BEGININVOKE_OFFSET))(this, BAOFJNDGGCL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::String* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::String*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MHOHLCLGJPB_DCJMBHEKPFO_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
