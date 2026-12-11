#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define B10893E84F7BF0D9_E090C7DA1E6FF68F_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAB15570)
#define B10893E84F7BF0D9_E090C7DA1E6FF68F_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAB155D0)
#define B10893E84F7BF0D9_E090C7DA1E6FF68F_INVOKE_OFFSET UNITYSDK_OFFSET(0xAB15560)
#define B10893E84F7BF0D9_E090C7DA1E6FF68F__CTOR_OFFSET UNITYSDK_OFFSET(0xAB154F0)

inline static constexpr unsigned int B10893E84F7BF0D9_E090C7DA1E6FF68F_TypeDefinitionIndex = 4111;

class B10893E84F7BF0D9_E090C7DA1E6FF68F : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_E090C7DA1E6FF68F__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::UInt32 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_E090C7DA1E6FF68F_INVOKE_OFFSET))(this, FACD45542242DFC4);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 FACD45542242DFC4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_E090C7DA1E6FF68F_BEGININVOKE_OFFSET))(this, FACD45542242DFC4, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_E090C7DA1E6FF68F_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
