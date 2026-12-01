#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ANGDGHALPMF_PCJMCPHOHMC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x157A1130)
#define ANGDGHALPMF_PCJMCPHOHMC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x157A11E0)
#define ANGDGHALPMF_PCJMCPHOHMC_INVOKE_OFFSET UNITYSDK_OFFSET(0x157A0DF0)
#define ANGDGHALPMF_PCJMCPHOHMC__CTOR_OFFSET UNITYSDK_OFFSET(0x157A0DE0)

inline static constexpr unsigned int ANGDGHALPMF_PCJMCPHOHMC_TypeDefinitionIndex = 46542;

class ANGDGHALPMF_PCJMCPHOHMC : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PCJMCPHOHMC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::UInt16 PJDJEOFHLGM, ::System::UInt16 MGCHIPOCFEC, ::System::UInt16 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PCJMCPHOHMC_INVOKE_OFFSET))(this, PJDJEOFHLGM, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt16 PJDJEOFHLGM, ::System::UInt16 MGCHIPOCFEC, ::System::UInt16 PLKLDCKINMA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PCJMCPHOHMC_BEGININVOKE_OFFSET))(this, PJDJEOFHLGM, MGCHIPOCFEC, PLKLDCKINMA, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PCJMCPHOHMC_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
