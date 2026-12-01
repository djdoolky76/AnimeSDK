#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class GCCFOIOPMHN;
class MPCNJBCFEMI;
class OCAGOFFMOAH;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ACANCJMAMIG_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1E061BF0)
#define ACANCJMAMIG_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E061C40)
#define ACANCJMAMIG_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E061590)
#define ACANCJMAMIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E061580)

inline static constexpr unsigned int ACANCJMAMIG_TypeDefinitionIndex = 29581;

class ACANCJMAMIG : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ACANCJMAMIG__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::GCCFOIOPMHN* KAOEMKDAOEG, ::GCCFOIOPMHN* DEIONKGPPPD, ::OCAGOFFMOAH* NNKCBPJFADK, ::MPCNJBCFEMI* HOALCFHOLJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::GCCFOIOPMHN*, ::GCCFOIOPMHN*, ::OCAGOFFMOAH*, ::MPCNJBCFEMI*))((::PBYTE)hIl2Cpp + ACANCJMAMIG_INVOKE_OFFSET))(this, KAOEMKDAOEG, DEIONKGPPPD, NNKCBPJFADK, HOALCFHOLJB);
	}

	::System::IAsyncResult* BeginInvoke(::GCCFOIOPMHN* KAOEMKDAOEG, ::GCCFOIOPMHN* DEIONKGPPPD, ::OCAGOFFMOAH* NNKCBPJFADK, ::MPCNJBCFEMI* HOALCFHOLJB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::GCCFOIOPMHN*, ::GCCFOIOPMHN*, ::OCAGOFFMOAH*, ::MPCNJBCFEMI*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ACANCJMAMIG_BEGININVOKE_OFFSET))(this, KAOEMKDAOEG, DEIONKGPPPD, NNKCBPJFADK, HOALCFHOLJB, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ACANCJMAMIG_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
