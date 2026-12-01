#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDBLBJBKPE.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFDDPGIFFAN_FLOMJMHEDCN_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1699BFC0)
#define IFDDPGIFFAN_FLOMJMHEDCN_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1699C050)
#define IFDDPGIFFAN_FLOMJMHEDCN_INVOKE_OFFSET UNITYSDK_OFFSET(0x1699BA00)
#define IFDDPGIFFAN_FLOMJMHEDCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1699B9F0)

inline static constexpr unsigned int IFDDPGIFFAN_FLOMJMHEDCN_TypeDefinitionIndex = 74939;

class IFDDPGIFFAN_FLOMJMHEDCN : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IFDDPGIFFAN_FLOMJMHEDCN__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Collections::Generic::List_1<::System::Int32>* JBFHIDELPPJ, ::System::Collections::Generic::IList_1<::AJDBLBJBKPE>* GCLACFCDFMD, ::AJDBLBJBKPE PMFAGJOGLNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::IList_1<::AJDBLBJBKPE>*, ::AJDBLBJBKPE))((::PBYTE)hIl2Cpp + IFDDPGIFFAN_FLOMJMHEDCN_INVOKE_OFFSET))(this, JBFHIDELPPJ, GCLACFCDFMD, PMFAGJOGLNP);
	}

	::System::IAsyncResult* BeginInvoke(::System::Collections::Generic::List_1<::System::Int32>* JBFHIDELPPJ, ::System::Collections::Generic::IList_1<::AJDBLBJBKPE>* GCLACFCDFMD, ::AJDBLBJBKPE PMFAGJOGLNP, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::IList_1<::AJDBLBJBKPE>*, ::AJDBLBJBKPE, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IFDDPGIFFAN_FLOMJMHEDCN_BEGININVOKE_OFFSET))(this, JBFHIDELPPJ, GCLACFCDFMD, PMFAGJOGLNP, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IFDDPGIFFAN_FLOMJMHEDCN_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
