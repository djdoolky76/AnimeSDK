#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define JDNHFGBBBDF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x18EF3020)
#define JDNHFGBBBDF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x18EF30B0)
#define JDNHFGBBBDF_INVOKE_OFFSET UNITYSDK_OFFSET(0x18EF2B70)
#define JDNHFGBBBDF__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF2B60)

inline static constexpr unsigned int JDNHFGBBBDF_TypeDefinitionIndex = 57055;

class JDNHFGBBBDF : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + JDNHFGBBBDF__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Int64 JGKNMFOJBHL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + JDNHFGBBBDF_INVOKE_OFFSET))(this, JGKNMFOJBHL, JEPEBOANLLG);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int64 JGKNMFOJBHL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> JEPEBOANLLG, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int64, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + JDNHFGBBBDF_BEGININVOKE_OFFSET))(this, JGKNMFOJBHL, JEPEBOANLLG, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + JDNHFGBBBDF_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
