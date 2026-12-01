#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BIMJJDLGNCJ_OEDFILOMMEI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x17FD7310)
#define BIMJJDLGNCJ_OEDFILOMMEI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x17FD73C0)
#define BIMJJDLGNCJ_OEDFILOMMEI_INVOKE_OFFSET UNITYSDK_OFFSET(0x17FD6F90)
#define BIMJJDLGNCJ_OEDFILOMMEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD6F80)

inline static constexpr unsigned int BIMJJDLGNCJ_OEDFILOMMEI_TypeDefinitionIndex = 89217;

class BIMJJDLGNCJ_OEDFILOMMEI : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BIMJJDLGNCJ_OEDFILOMMEI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Single Invoke(::System::Single MGCHIPOCFEC, ::System::Single PLKLDCKINMA, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BIMJJDLGNCJ_OEDFILOMMEI_INVOKE_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA, FMFNCMCILOL);
	}

	::System::IAsyncResult* BeginInvoke(::System::Single MGCHIPOCFEC, ::System::Single PLKLDCKINMA, ::System::Single FMFNCMCILOL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BIMJJDLGNCJ_OEDFILOMMEI_BEGININVOKE_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA, FMFNCMCILOL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Single EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Single(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BIMJJDLGNCJ_OEDFILOMMEI_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
