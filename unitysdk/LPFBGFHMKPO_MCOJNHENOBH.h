#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LPFBGFHMKPO_MCOJNHENOBH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15F3C950)
#define LPFBGFHMKPO_MCOJNHENOBH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15F3C9C0)
#define LPFBGFHMKPO_MCOJNHENOBH_INVOKE_OFFSET UNITYSDK_OFFSET(0x15F3C650)
#define LPFBGFHMKPO_MCOJNHENOBH__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3C640)

inline static constexpr unsigned int LPFBGFHMKPO_MCOJNHENOBH_TypeDefinitionIndex = 53509;

class LPFBGFHMKPO_MCOJNHENOBH : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MCOJNHENOBH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MCOJNHENOBH_INVOKE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 BIOCAHKFBAA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MCOJNHENOBH_BEGININVOKE_OFFSET))(this, BIOCAHKFBAA, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MCOJNHENOBH_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
