#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/F74645708F631FDF.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define EA17341AA0490F34_FAF702B8CC3D1196_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8E2F3A0)
#define EA17341AA0490F34_FAF702B8CC3D1196_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8E2F420)
#define EA17341AA0490F34_FAF702B8CC3D1196_INVOKE_OFFSET UNITYSDK_OFFSET(0x8E2F370)
#define EA17341AA0490F34_FAF702B8CC3D1196__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2F300)

inline static constexpr unsigned int EA17341AA0490F34_FAF702B8CC3D1196_TypeDefinitionIndex = 21483;

class EA17341AA0490F34_FAF702B8CC3D1196 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + EA17341AA0490F34_FAF702B8CC3D1196__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::F74645708F631FDF EFF8DE3240CAF48C, ::System::String*& AC242A13A526FAE6)
	{
		return ((::System::Boolean(*)(::PVOID, ::F74645708F631FDF, ::System::String*&))((::PBYTE)hIl2Cpp + EA17341AA0490F34_FAF702B8CC3D1196_INVOKE_OFFSET))(this, EFF8DE3240CAF48C, AC242A13A526FAE6);
	}

	::System::IAsyncResult* BeginInvoke(::F74645708F631FDF EFF8DE3240CAF48C, ::System::String*& AC242A13A526FAE6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::F74645708F631FDF, ::System::String*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + EA17341AA0490F34_FAF702B8CC3D1196_BEGININVOKE_OFFSET))(this, EFF8DE3240CAF48C, AC242A13A526FAE6, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::System::String*& AC242A13A526FAE6, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + EA17341AA0490F34_FAF702B8CC3D1196_ENDINVOKE_OFFSET))(this, AC242A13A526FAE6, EA4F97DD668BF1E6);
	}
};
