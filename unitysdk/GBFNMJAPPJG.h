#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/HAKMONAOKBF.h"

class LLCDNGJDBDO;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define GBFNMJAPPJG_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1575FB30)
#define GBFNMJAPPJG_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1575FBD0)
#define GBFNMJAPPJG_INVOKE_OFFSET UNITYSDK_OFFSET(0x1575F300)
#define GBFNMJAPPJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1575F2F0)

inline static constexpr unsigned int GBFNMJAPPJG_TypeDefinitionIndex = 86630;

class GBFNMJAPPJG : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GBFNMJAPPJG__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::LLCDNGJDBDO* OKLOCAOCBJD, ::HAKMONAOKBF IKJAAIHNMDF, ::System::Boolean& HLFDHGPNJNI)
	{
		return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*, ::HAKMONAOKBF, ::System::Boolean&))((::PBYTE)hIl2Cpp + GBFNMJAPPJG_INVOKE_OFFSET))(this, OKLOCAOCBJD, IKJAAIHNMDF, HLFDHGPNJNI);
	}

	::System::IAsyncResult* BeginInvoke(::LLCDNGJDBDO* OKLOCAOCBJD, ::HAKMONAOKBF IKJAAIHNMDF, ::System::Boolean& HLFDHGPNJNI, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::LLCDNGJDBDO*, ::HAKMONAOKBF, ::System::Boolean&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GBFNMJAPPJG_BEGININVOKE_OFFSET))(this, OKLOCAOCBJD, IKJAAIHNMDF, HLFDHGPNJNI, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::Boolean& HLFDHGPNJNI, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GBFNMJAPPJG_ENDINVOKE_OFFSET))(this, HLFDHGPNJNI, FEJGHKDKIIL);
	}
};
