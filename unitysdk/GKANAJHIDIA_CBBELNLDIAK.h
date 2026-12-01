#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/JBDIGMDLACF.h"

class NCAINPCGNCK;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define GKANAJHIDIA_CBBELNLDIAK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x145EDBC0)
#define GKANAJHIDIA_CBBELNLDIAK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x145EDC60)
#define GKANAJHIDIA_CBBELNLDIAK_INVOKE_OFFSET UNITYSDK_OFFSET(0x145ED870)
#define GKANAJHIDIA_CBBELNLDIAK__CTOR_OFFSET UNITYSDK_OFFSET(0x145ED860)

inline static constexpr unsigned int GKANAJHIDIA_CBBELNLDIAK_TypeDefinitionIndex = 95291;

class GKANAJHIDIA_CBBELNLDIAK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GKANAJHIDIA_CBBELNLDIAK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::EFMNFHEMMBN& AADBGMDGJPB, ::JBDIGMDLACF& NKKIKOIKFLE, ::NCAINPCGNCK* ECKAJMMOIPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::JBDIGMDLACF&, ::NCAINPCGNCK*))((::PBYTE)hIl2Cpp + GKANAJHIDIA_CBBELNLDIAK_INVOKE_OFFSET))(this, AADBGMDGJPB, NKKIKOIKFLE, ECKAJMMOIPB);
	}

	::System::IAsyncResult* BeginInvoke(::EFMNFHEMMBN& AADBGMDGJPB, ::JBDIGMDLACF& NKKIKOIKFLE, ::NCAINPCGNCK* ECKAJMMOIPB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::EFMNFHEMMBN&, ::JBDIGMDLACF&, ::NCAINPCGNCK*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GKANAJHIDIA_CBBELNLDIAK_BEGININVOKE_OFFSET))(this, AADBGMDGJPB, NKKIKOIKFLE, ECKAJMMOIPB, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::EFMNFHEMMBN& AADBGMDGJPB, ::JBDIGMDLACF& NKKIKOIKFLE, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::JBDIGMDLACF&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GKANAJHIDIA_CBBELNLDIAK_ENDINVOKE_OFFSET))(this, AADBGMDGJPB, NKKIKOIKFLE, FEJGHKDKIIL);
	}
};
