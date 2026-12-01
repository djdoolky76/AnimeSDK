#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class LHBJBALOCAD;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MBEPEBFDHGC_PCJCEHDJBLO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x162FD080)
#define MBEPEBFDHGC_PCJCEHDJBLO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x162FD0B0)
#define MBEPEBFDHGC_PCJCEHDJBLO_INVOKE_OFFSET UNITYSDK_OFFSET(0x162FCB60)
#define MBEPEBFDHGC_PCJCEHDJBLO__CTOR_OFFSET UNITYSDK_OFFSET(0x162FCB50)

inline static constexpr unsigned int MBEPEBFDHGC_PCJCEHDJBLO_TypeDefinitionIndex = 88489;

class MBEPEBFDHGC_PCJCEHDJBLO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_PCJCEHDJBLO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* CACEOBJLFDJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_PCJCEHDJBLO_INVOKE_OFFSET))(this, CACEOBJLFDJ);
	}

	::System::IAsyncResult* BeginInvoke(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* CACEOBJLFDJ, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_PCJCEHDJBLO_BEGININVOKE_OFFSET))(this, CACEOBJLFDJ, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_PCJCEHDJBLO_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
