#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJAGPMLOPBP.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ADGGMMMCKLO_ALEDDIABOOL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15AFA1B0)
#define ADGGMMMCKLO_ALEDDIABOOL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15AFA240)
#define ADGGMMMCKLO_ALEDDIABOOL_INVOKE_OFFSET UNITYSDK_OFFSET(0x15AF9E90)
#define ADGGMMMCKLO_ALEDDIABOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x15AF9E80)

inline static constexpr unsigned int ADGGMMMCKLO_ALEDDIABOOL_TypeDefinitionIndex = 76840;

class ADGGMMMCKLO_ALEDDIABOOL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ADGGMMMCKLO_ALEDDIABOOL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Int32 NPEBDKCKMOI, ::NJAGPMLOPBP BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NJAGPMLOPBP))((::PBYTE)hIl2Cpp + ADGGMMMCKLO_ALEDDIABOOL_INVOKE_OFFSET))(this, NPEBDKCKMOI, BAOFJNDGGCL);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 NPEBDKCKMOI, ::NJAGPMLOPBP BAOFJNDGGCL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::NJAGPMLOPBP, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ADGGMMMCKLO_ALEDDIABOOL_BEGININVOKE_OFFSET))(this, NPEBDKCKMOI, BAOFJNDGGCL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ADGGMMMCKLO_ALEDDIABOOL_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
