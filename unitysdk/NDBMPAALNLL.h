#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define NDBMPAALNLL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x10D73D70)
#define NDBMPAALNLL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x10D73DF0)
#define NDBMPAALNLL_INVOKE_OFFSET UNITYSDK_OFFSET(0x10D73A50)
#define NDBMPAALNLL__CTOR_OFFSET UNITYSDK_OFFSET(0x10D73A40)

inline static constexpr unsigned int NDBMPAALNLL_TypeDefinitionIndex = 75576;

class NDBMPAALNLL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NDBMPAALNLL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::System::UInt32 NPEBDKCKMOI, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + NDBMPAALNLL_INVOKE_OFFSET))(this, NPEBDKCKMOI, HNKPIJBBEMN);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 NPEBDKCKMOI, ::System::String*& HNKPIJBBEMN, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::String*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NDBMPAALNLL_BEGININVOKE_OFFSET))(this, NPEBDKCKMOI, HNKPIJBBEMN, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::String*& HNKPIJBBEMN, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NDBMPAALNLL_ENDINVOKE_OFFSET))(this, HNKPIJBBEMN, FEJGHKDKIIL);
	}
};
