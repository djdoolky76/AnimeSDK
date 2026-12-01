#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/CCKMMAGGBIK.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BEJGPGGHLHG_FKMDECFPJFC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x12691730)
#define BEJGPGGHLHG_FKMDECFPJFC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x126917A0)
#define BEJGPGGHLHG_FKMDECFPJFC_INVOKE_OFFSET UNITYSDK_OFFSET(0x12691440)
#define BEJGPGGHLHG_FKMDECFPJFC__CTOR_OFFSET UNITYSDK_OFFSET(0x12691430)

inline static constexpr unsigned int BEJGPGGHLHG_FKMDECFPJFC_TypeDefinitionIndex = 59764;

class BEJGPGGHLHG_FKMDECFPJFC : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BEJGPGGHLHG_FKMDECFPJFC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::CCKMMAGGBIK& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::CCKMMAGGBIK&))((::PBYTE)hIl2Cpp + BEJGPGGHLHG_FKMDECFPJFC_INVOKE_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::IAsyncResult* BeginInvoke(::CCKMMAGGBIK& PHHDCIKMJBO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::CCKMMAGGBIK&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BEJGPGGHLHG_FKMDECFPJFC_BEGININVOKE_OFFSET))(this, PHHDCIKMJBO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::CCKMMAGGBIK& PHHDCIKMJBO, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::CCKMMAGGBIK&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BEJGPGGHLHG_FKMDECFPJFC_ENDINVOKE_OFFSET))(this, PHHDCIKMJBO, FEJGHKDKIIL);
	}
};
