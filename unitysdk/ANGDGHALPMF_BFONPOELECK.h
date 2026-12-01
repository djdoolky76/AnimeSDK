#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ANGDGHALPMF_BFONPOELECK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x19954B00)
#define ANGDGHALPMF_BFONPOELECK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x19954BA0)
#define ANGDGHALPMF_BFONPOELECK_INVOKE_OFFSET UNITYSDK_OFFSET(0x19954550)
#define ANGDGHALPMF_BFONPOELECK__CTOR_OFFSET UNITYSDK_OFFSET(0x19954540)

inline static constexpr unsigned int ANGDGHALPMF_BFONPOELECK_TypeDefinitionIndex = 46541;

class ANGDGHALPMF_BFONPOELECK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ANGDGHALPMF_BFONPOELECK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::String* HELNPEIGCPP, ::System::Int32 MGCHIPOCFEC, ::System::Int32 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ANGDGHALPMF_BFONPOELECK_INVOKE_OFFSET))(this, HELNPEIGCPP, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::IAsyncResult* BeginInvoke(::System::String* HELNPEIGCPP, ::System::Int32 MGCHIPOCFEC, ::System::Int32 PLKLDCKINMA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ANGDGHALPMF_BFONPOELECK_BEGININVOKE_OFFSET))(this, HELNPEIGCPP, MGCHIPOCFEC, PLKLDCKINMA, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ANGDGHALPMF_BFONPOELECK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
