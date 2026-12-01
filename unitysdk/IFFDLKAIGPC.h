#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class MMBCLOINFHK;
class OFFKOBMAOPE;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFFDLKAIGPC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20AE6CE0)
#define IFFDLKAIGPC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20AE6D20)
#define IFFDLKAIGPC_INVOKE_OFFSET UNITYSDK_OFFSET(0x20AE6740)
#define IFFDLKAIGPC__CTOR_OFFSET UNITYSDK_OFFSET(0x20AE6730)

inline static constexpr unsigned int IFFDLKAIGPC_TypeDefinitionIndex = 29827;

class IFFDLKAIGPC : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IFFDLKAIGPC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::MMBCLOINFHK* Invoke(::OFFKOBMAOPE* JFOCNGJBBPF, ::System::Collections::Generic::List_1<::MMBCLOINFHK*>* LMLACAPGGMP)
	{
		return ((::MMBCLOINFHK*(*)(::PVOID, ::OFFKOBMAOPE*, ::System::Collections::Generic::List_1<::MMBCLOINFHK*>*))((::PBYTE)hIl2Cpp + IFFDLKAIGPC_INVOKE_OFFSET))(this, JFOCNGJBBPF, LMLACAPGGMP);
	}

	::System::IAsyncResult* BeginInvoke(::OFFKOBMAOPE* JFOCNGJBBPF, ::System::Collections::Generic::List_1<::MMBCLOINFHK*>* LMLACAPGGMP, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::OFFKOBMAOPE*, ::System::Collections::Generic::List_1<::MMBCLOINFHK*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IFFDLKAIGPC_BEGININVOKE_OFFSET))(this, JFOCNGJBBPF, LMLACAPGGMP, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::MMBCLOINFHK* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::MMBCLOINFHK*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IFFDLKAIGPC_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
