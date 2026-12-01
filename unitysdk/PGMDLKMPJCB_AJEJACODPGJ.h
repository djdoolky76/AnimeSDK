#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/PGMDLKMPJCB_NLKGHFCMLEF.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PGMDLKMPJCB_AJEJACODPGJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x18E5D590)
#define PGMDLKMPJCB_AJEJACODPGJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x18E5D600)
#define PGMDLKMPJCB_AJEJACODPGJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x18E5D2A0)
#define PGMDLKMPJCB_AJEJACODPGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5D290)

inline static constexpr unsigned int PGMDLKMPJCB_AJEJACODPGJ_TypeDefinitionIndex = 62580;

class PGMDLKMPJCB_AJEJACODPGJ : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_AJEJACODPGJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::PGMDLKMPJCB_NLKGHFCMLEF& LGALOJGOGBE)
	{
		return ((::System::Void(*)(::PVOID, ::PGMDLKMPJCB_NLKGHFCMLEF&))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_AJEJACODPGJ_INVOKE_OFFSET))(this, LGALOJGOGBE);
	}

	::System::IAsyncResult* BeginInvoke(::PGMDLKMPJCB_NLKGHFCMLEF& LGALOJGOGBE, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::PGMDLKMPJCB_NLKGHFCMLEF&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_AJEJACODPGJ_BEGININVOKE_OFFSET))(this, LGALOJGOGBE, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::PGMDLKMPJCB_NLKGHFCMLEF& LGALOJGOGBE, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::PGMDLKMPJCB_NLKGHFCMLEF&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_AJEJACODPGJ_ENDINVOKE_OFFSET))(this, LGALOJGOGBE, FEJGHKDKIIL);
	}
};
