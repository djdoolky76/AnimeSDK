#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAFEIAHGFHG.h"
#include "unitysdk/System/MulticastDelegate.h"

class APFBLEDFIOC;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FFAHDEOGMPB_CNIOKNGNABI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1671D160)
#define FFAHDEOGMPB_CNIOKNGNABI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1671D200)
#define FFAHDEOGMPB_CNIOKNGNABI_INVOKE_OFFSET UNITYSDK_OFFSET(0x1671CBB0)
#define FFAHDEOGMPB_CNIOKNGNABI__CTOR_OFFSET UNITYSDK_OFFSET(0x1671CBA0)

inline static constexpr unsigned int FFAHDEOGMPB_CNIOKNGNABI_TypeDefinitionIndex = 94040;

class FFAHDEOGMPB_CNIOKNGNABI : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_CNIOKNGNABI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::APFBLEDFIOC* KIDHPHCECPK, ::System::Int32 BBGCAKFIHBI, ::FAFEIAHGFHG FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::APFBLEDFIOC*, ::System::Int32, ::FAFEIAHGFHG))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_CNIOKNGNABI_INVOKE_OFFSET))(this, KIDHPHCECPK, BBGCAKFIHBI, FEJGHKDKIIL);
	}

	::System::IAsyncResult* BeginInvoke(::APFBLEDFIOC* KIDHPHCECPK, ::System::Int32 BBGCAKFIHBI, ::FAFEIAHGFHG FEJGHKDKIIL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::APFBLEDFIOC*, ::System::Int32, ::FAFEIAHGFHG, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_CNIOKNGNABI_BEGININVOKE_OFFSET))(this, KIDHPHCECPK, BBGCAKFIHBI, FEJGHKDKIIL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_CNIOKNGNABI_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
