#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/PlaneTag.h"

class EditorGuid;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PLANETAG_AED68492B61B8DEA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD4595C0)
#define PLANETAG_AED68492B61B8DEA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD4595E0)
#define PLANETAG_AED68492B61B8DEA_INVOKE_OFFSET UNITYSDK_OFFSET(0xD4595A0)
#define PLANETAG_AED68492B61B8DEA__CTOR_OFFSET UNITYSDK_OFFSET(0xD459480)

inline static constexpr unsigned int PlaneTag_AED68492B61B8DEA_TypeDefinitionIndex = 18528;

class PlaneTag_AED68492B61B8DEA : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PLANETAG_AED68492B61B8DEA__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::PlaneTag Invoke(::EditorGuid* FACD45542242DFC4)
	{
		return ((::PlaneTag(*)(::PVOID, ::EditorGuid*))((::PBYTE)hIl2Cpp + PLANETAG_AED68492B61B8DEA_INVOKE_OFFSET))(this, FACD45542242DFC4);
	}

	::System::IAsyncResult* BeginInvoke(::EditorGuid* FACD45542242DFC4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::EditorGuid*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PLANETAG_AED68492B61B8DEA_BEGININVOKE_OFFSET))(this, FACD45542242DFC4, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::PlaneTag EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::PlaneTag(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PLANETAG_AED68492B61B8DEA_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
