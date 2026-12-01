#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class MCHALKJDENO;
class OADKDJOHHCO;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LEDKIBPIAPN_INJOAPDJMGG_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x16806C10)
#define LEDKIBPIAPN_INJOAPDJMGG_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x16806C50)
#define LEDKIBPIAPN_INJOAPDJMGG_INVOKE_OFFSET UNITYSDK_OFFSET(0x16806670)
#define LEDKIBPIAPN_INJOAPDJMGG__CTOR_OFFSET UNITYSDK_OFFSET(0x16806660)

inline static constexpr unsigned int LEDKIBPIAPN_INJOAPDJMGG_TypeDefinitionIndex = 69691;

class LEDKIBPIAPN_INJOAPDJMGG : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_INJOAPDJMGG__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::MCHALKJDENO* NHPEAPEPCKL, ::OADKDJOHHCO* KPICKBMGAED)
	{
		return ((::System::Void(*)(::PVOID, ::MCHALKJDENO*, ::OADKDJOHHCO*))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_INJOAPDJMGG_INVOKE_OFFSET))(this, NHPEAPEPCKL, KPICKBMGAED);
	}

	::System::IAsyncResult* BeginInvoke(::MCHALKJDENO* NHPEAPEPCKL, ::OADKDJOHHCO* KPICKBMGAED, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::MCHALKJDENO*, ::OADKDJOHHCO*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_INJOAPDJMGG_BEGININVOKE_OFFSET))(this, NHPEAPEPCKL, KPICKBMGAED, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_INJOAPDJMGG_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
