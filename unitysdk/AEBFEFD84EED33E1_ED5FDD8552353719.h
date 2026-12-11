#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define AEBFEFD84EED33E1_ED5FDD8552353719_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB2EDDE0)
#define AEBFEFD84EED33E1_ED5FDD8552353719_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB2EDEA0)
#define AEBFEFD84EED33E1_ED5FDD8552353719_INVOKE_OFFSET UNITYSDK_OFFSET(0xB2EDDB0)
#define AEBFEFD84EED33E1_ED5FDD8552353719__CTOR_OFFSET UNITYSDK_OFFSET(0xB2EDD40)

inline static constexpr unsigned int AEBFEFD84EED33E1_ED5FDD8552353719_TypeDefinitionIndex = 7062;

class AEBFEFD84EED33E1_ED5FDD8552353719 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_ED5FDD8552353719__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::UInt32 A0F93B2EE0640B04, ::System::Int32 E700CF22FCC232C2, ::System::Boolean B43ACA30C7AD4716, ::System::String* A8C6B5C26394ADC5, ::System::String* BF2D9C596B514F72)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_ED5FDD8552353719_INVOKE_OFFSET))(this, A0F93B2EE0640B04, E700CF22FCC232C2, B43ACA30C7AD4716, A8C6B5C26394ADC5, BF2D9C596B514F72);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 A0F93B2EE0640B04, ::System::Int32 E700CF22FCC232C2, ::System::Boolean B43ACA30C7AD4716, ::System::String* A8C6B5C26394ADC5, ::System::String* BF2D9C596B514F72, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Boolean, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_ED5FDD8552353719_BEGININVOKE_OFFSET))(this, A0F93B2EE0640B04, E700CF22FCC232C2, B43ACA30C7AD4716, A8C6B5C26394ADC5, BF2D9C596B514F72, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_ED5FDD8552353719_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
