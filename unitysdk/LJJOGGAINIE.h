#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/DKBHIPOBIJC.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LJJOGGAINIE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1E557350)
#define LJJOGGAINIE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E5573C0)
#define LJJOGGAINIE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E526DA0)
#define LJJOGGAINIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E53E070)

inline static constexpr unsigned int LJJOGGAINIE_TypeDefinitionIndex = 35753;

class LJJOGGAINIE : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LJJOGGAINIE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + LJJOGGAINIE_INVOKE_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::IAsyncResult* BeginInvoke(::DKBHIPOBIJC& MGGDCJKMBEP, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::DKBHIPOBIJC&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LJJOGGAINIE_BEGININVOKE_OFFSET))(this, MGGDCJKMBEP, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::DKBHIPOBIJC& MGGDCJKMBEP, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LJJOGGAINIE_ENDINVOKE_OFFSET))(this, MGGDCJKMBEP, FEJGHKDKIIL);
	}
};
