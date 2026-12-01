#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class HPJKMAGHPPF;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define KNIMJBJMJID_EDIDHFCKODO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15954260)
#define KNIMJBJMJID_EDIDHFCKODO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15954300)
#define KNIMJBJMJID_EDIDHFCKODO_INVOKE_OFFSET UNITYSDK_OFFSET(0x15953F30)
#define KNIMJBJMJID_EDIDHFCKODO__CTOR_OFFSET UNITYSDK_OFFSET(0x15953F20)

inline static constexpr unsigned int KNIMJBJMJID_EDIDHFCKODO_TypeDefinitionIndex = 70663;

class KNIMJBJMJID_EDIDHFCKODO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + KNIMJBJMJID_EDIDHFCKODO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Int32 IAPGJIJIJKA, ::System::Int32 NDPCGAOIKGD, ::HPJKMAGHPPF* NNMIAIOOHEM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::HPJKMAGHPPF*))((::PBYTE)hIl2Cpp + KNIMJBJMJID_EDIDHFCKODO_INVOKE_OFFSET))(this, IAPGJIJIJKA, NDPCGAOIKGD, NNMIAIOOHEM);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 IAPGJIJIJKA, ::System::Int32 NDPCGAOIKGD, ::HPJKMAGHPPF* NNMIAIOOHEM, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32, ::HPJKMAGHPPF*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + KNIMJBJMJID_EDIDHFCKODO_BEGININVOKE_OFFSET))(this, IAPGJIJIJKA, NDPCGAOIKGD, NNMIAIOOHEM, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + KNIMJBJMJID_EDIDHFCKODO_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
