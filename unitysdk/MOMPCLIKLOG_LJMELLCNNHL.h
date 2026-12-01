#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/HFLECJCLMOM.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOMPCLIKLOG_LJMELLCNNHL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x16BC06B0)
#define MOMPCLIKLOG_LJMELLCNNHL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x16BC0740)
#define MOMPCLIKLOG_LJMELLCNNHL_INVOKE_OFFSET UNITYSDK_OFFSET(0x16BC0260)
#define MOMPCLIKLOG_LJMELLCNNHL__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC0250)

inline static constexpr unsigned int MOMPCLIKLOG_LJMELLCNNHL_TypeDefinitionIndex = 40485;

class MOMPCLIKLOG_LJMELLCNNHL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOMPCLIKLOG_LJMELLCNNHL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::HFLECJCLMOM IKMKIFGMEAL, ::System::Boolean BBGEMADPBOK)
	{
		return ((::System::Void(*)(::PVOID, ::HFLECJCLMOM, ::System::Boolean))((::PBYTE)hIl2Cpp + MOMPCLIKLOG_LJMELLCNNHL_INVOKE_OFFSET))(this, IKMKIFGMEAL, BBGEMADPBOK);
	}

	::System::IAsyncResult* BeginInvoke(::HFLECJCLMOM IKMKIFGMEAL, ::System::Boolean BBGEMADPBOK, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::HFLECJCLMOM, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOMPCLIKLOG_LJMELLCNNHL_BEGININVOKE_OFFSET))(this, IKMKIFGMEAL, BBGEMADPBOK, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOMPCLIKLOG_LJMELLCNNHL_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
