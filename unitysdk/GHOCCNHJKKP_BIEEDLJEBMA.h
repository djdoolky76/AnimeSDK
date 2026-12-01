#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class GHOCCNHJKKP_PDBLGJBHFIN;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define GHOCCNHJKKP_BIEEDLJEBMA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x145E9270)
#define GHOCCNHJKKP_BIEEDLJEBMA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x145E92B0)
#define GHOCCNHJKKP_BIEEDLJEBMA_INVOKE_OFFSET UNITYSDK_OFFSET(0x145E8CD0)
#define GHOCCNHJKKP_BIEEDLJEBMA__CTOR_OFFSET UNITYSDK_OFFSET(0x145E8CC0)

inline static constexpr unsigned int GHOCCNHJKKP_BIEEDLJEBMA_TypeDefinitionIndex = 52889;

class GHOCCNHJKKP_BIEEDLJEBMA : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_BIEEDLJEBMA__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::UnityEngine::GameObject* NNMAMNEJJAL, ::GHOCCNHJKKP_PDBLGJBHFIN* EGINNFCEAGL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::GHOCCNHJKKP_PDBLGJBHFIN*))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_BIEEDLJEBMA_INVOKE_OFFSET))(this, NNMAMNEJJAL, EGINNFCEAGL);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::GameObject* NNMAMNEJJAL, ::GHOCCNHJKKP_PDBLGJBHFIN* EGINNFCEAGL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::GameObject*, ::GHOCCNHJKKP_PDBLGJBHFIN*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_BIEEDLJEBMA_BEGININVOKE_OFFSET))(this, NNMAMNEJJAL, EGINNFCEAGL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_BIEEDLJEBMA_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
