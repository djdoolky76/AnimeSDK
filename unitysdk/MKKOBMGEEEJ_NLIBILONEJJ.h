#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/CFGELNODGHI.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MKKOBMGEEEJ_NLIBILONEJJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1082C9D0)
#define MKKOBMGEEEJ_NLIBILONEJJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1082CA70)
#define MKKOBMGEEEJ_NLIBILONEJJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x1082C410)
#define MKKOBMGEEEJ_NLIBILONEJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1082C400)

inline static constexpr unsigned int MKKOBMGEEEJ_NLIBILONEJJ_TypeDefinitionIndex = 69192;

class MKKOBMGEEEJ_NLIBILONEJJ : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MKKOBMGEEEJ_NLIBILONEJJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::CFGELNODGHI Invoke(::System::String* KGCEBLMAJAJ, ::System::Int32 AEHPMIJHDAM, ::System::Char PDLFCJCHOHG)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Char))((::PBYTE)hIl2Cpp + MKKOBMGEEEJ_NLIBILONEJJ_INVOKE_OFFSET))(this, KGCEBLMAJAJ, AEHPMIJHDAM, PDLFCJCHOHG);
	}

	::System::IAsyncResult* BeginInvoke(::System::String* KGCEBLMAJAJ, ::System::Int32 AEHPMIJHDAM, ::System::Char PDLFCJCHOHG, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Char, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MKKOBMGEEEJ_NLIBILONEJJ_BEGININVOKE_OFFSET))(this, KGCEBLMAJAJ, AEHPMIJHDAM, PDLFCJCHOHG, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::CFGELNODGHI EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MKKOBMGEEEJ_NLIBILONEJJ_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
