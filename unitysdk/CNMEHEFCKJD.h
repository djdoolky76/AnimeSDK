#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class FJPKMALHKHO;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CNMEHEFCKJD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20FEFC40)
#define CNMEHEFCKJD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20FEFC70)
#define CNMEHEFCKJD_INVOKE_OFFSET UNITYSDK_OFFSET(0x20FEF720)
#define CNMEHEFCKJD__CTOR_OFFSET UNITYSDK_OFFSET(0x20FEF710)

inline static constexpr unsigned int CNMEHEFCKJD_TypeDefinitionIndex = 30042;

class CNMEHEFCKJD : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CNMEHEFCKJD__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::FJPKMALHKHO* IJIBKBCKNIC)
	{
		return ((::System::Void(*)(::PVOID, ::FJPKMALHKHO*))((::PBYTE)hIl2Cpp + CNMEHEFCKJD_INVOKE_OFFSET))(this, IJIBKBCKNIC);
	}

	::System::IAsyncResult* BeginInvoke(::FJPKMALHKHO* IJIBKBCKNIC, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::FJPKMALHKHO*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CNMEHEFCKJD_BEGININVOKE_OFFSET))(this, IJIBKBCKNIC, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CNMEHEFCKJD_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
