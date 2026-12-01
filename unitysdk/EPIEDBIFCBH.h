#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define EPIEDBIFCBH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1570A690)
#define EPIEDBIFCBH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1570A700)
#define EPIEDBIFCBH_INVOKE_OFFSET UNITYSDK_OFFSET(0x1570A360)
#define EPIEDBIFCBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1570A350)

inline static constexpr unsigned int EPIEDBIFCBH_TypeDefinitionIndex = 45227;

class EPIEDBIFCBH : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + EPIEDBIFCBH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Single Invoke(::System::Single JEPOLGCOENJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EPIEDBIFCBH_INVOKE_OFFSET))(this, JEPOLGCOENJ);
	}

	::System::IAsyncResult* BeginInvoke(::System::Single JEPOLGCOENJ, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + EPIEDBIFCBH_BEGININVOKE_OFFSET))(this, JEPOLGCOENJ, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Single EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Single(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + EPIEDBIFCBH_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
