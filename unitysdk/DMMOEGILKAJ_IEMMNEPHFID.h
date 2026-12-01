#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class LPGMMJKJPBB;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DMMOEGILKAJ_IEMMNEPHFID_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14635350)
#define DMMOEGILKAJ_IEMMNEPHFID_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14635380)
#define DMMOEGILKAJ_IEMMNEPHFID_INVOKE_OFFSET UNITYSDK_OFFSET(0x14634E30)
#define DMMOEGILKAJ_IEMMNEPHFID__CTOR_OFFSET UNITYSDK_OFFSET(0x14634E20)

inline static constexpr unsigned int DMMOEGILKAJ_IEMMNEPHFID_TypeDefinitionIndex = 79833;

class DMMOEGILKAJ_IEMMNEPHFID : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DMMOEGILKAJ_IEMMNEPHFID__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::LPGMMJKJPBB* IKNKHDMNPDF)
	{
		return ((::System::Void(*)(::PVOID, ::LPGMMJKJPBB*))((::PBYTE)hIl2Cpp + DMMOEGILKAJ_IEMMNEPHFID_INVOKE_OFFSET))(this, IKNKHDMNPDF);
	}

	::System::IAsyncResult* BeginInvoke(::LPGMMJKJPBB* IKNKHDMNPDF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::LPGMMJKJPBB*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DMMOEGILKAJ_IEMMNEPHFID_BEGININVOKE_OFFSET))(this, IKNKHDMNPDF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DMMOEGILKAJ_IEMMNEPHFID_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
