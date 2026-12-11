#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/PlaneTag.h"

class EditorGuid;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PLANETAG_B1A37AE2755F6432_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD459750)
#define PLANETAG_B1A37AE2755F6432_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD4597B0)
#define PLANETAG_B1A37AE2755F6432_INVOKE_OFFSET UNITYSDK_OFFSET(0xD459740)
#define PLANETAG_B1A37AE2755F6432__CTOR_OFFSET UNITYSDK_OFFSET(0xD459620)

inline static constexpr unsigned int PlaneTag_B1A37AE2755F6432_TypeDefinitionIndex = 18529;

class PlaneTag_B1A37AE2755F6432 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PLANETAG_B1A37AE2755F6432__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::EditorGuid* FACD45542242DFC4, ::PlaneTag& F3A814307CA97856)
	{
		return ((::System::Boolean(*)(::PVOID, ::EditorGuid*, ::PlaneTag&))((::PBYTE)hIl2Cpp + PLANETAG_B1A37AE2755F6432_INVOKE_OFFSET))(this, FACD45542242DFC4, F3A814307CA97856);
	}

	::System::IAsyncResult* BeginInvoke(::EditorGuid* FACD45542242DFC4, ::PlaneTag& F3A814307CA97856, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::EditorGuid*, ::PlaneTag&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PLANETAG_B1A37AE2755F6432_BEGININVOKE_OFFSET))(this, FACD45542242DFC4, F3A814307CA97856, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::PlaneTag& F3A814307CA97856, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::PlaneTag&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PLANETAG_B1A37AE2755F6432_ENDINVOKE_OFFSET))(this, F3A814307CA97856, EA4F97DD668BF1E6);
	}
};
