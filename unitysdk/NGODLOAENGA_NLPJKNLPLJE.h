#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Action; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define NGODLOAENGA_NLPJKNLPLJE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x161B01F0)
#define NGODLOAENGA_NLPJKNLPLJE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x161B0290)
#define NGODLOAENGA_NLPJKNLPLJE_INVOKE_OFFSET UNITYSDK_OFFSET(0x161AFE90)
#define NGODLOAENGA_NLPJKNLPLJE__CTOR_OFFSET UNITYSDK_OFFSET(0x161AFE80)

inline static constexpr unsigned int NGODLOAENGA_NLPJKNLPLJE_TypeDefinitionIndex = 39664;

class NGODLOAENGA_NLPJKNLPLJE : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NGODLOAENGA_NLPJKNLPLJE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NGODLOAENGA_NLPJKNLPLJE_INVOKE_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}

	::System::IAsyncResult* BeginInvoke(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NGODLOAENGA_NLPJKNLPLJE_BEGININVOKE_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NGODLOAENGA_NLPJKNLPLJE_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
