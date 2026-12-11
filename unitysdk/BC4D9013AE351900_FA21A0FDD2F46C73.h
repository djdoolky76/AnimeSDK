#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define BC4D9013AE351900_FA21A0FDD2F46C73_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x7FD6510)
#define BC4D9013AE351900_FA21A0FDD2F46C73_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x7FD6580)
#define BC4D9013AE351900_FA21A0FDD2F46C73_INVOKE_OFFSET UNITYSDK_OFFSET(0x7FD64F0)
#define BC4D9013AE351900_FA21A0FDD2F46C73__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD6470)

inline static constexpr unsigned int BC4D9013AE351900_FA21A0FDD2F46C73_TypeDefinitionIndex = 40217;

class BC4D9013AE351900_FA21A0FDD2F46C73 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BC4D9013AE351900_FA21A0FDD2F46C73__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::String* F3750C4E81B54C2E, ::System::Boolean F56452E267C241F0, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BC4D9013AE351900_FA21A0FDD2F46C73_INVOKE_OFFSET))(this, F3750C4E81B54C2E, F56452E267C241F0, E3FEC88589E9A39C);
	}

	::System::IAsyncResult* BeginInvoke(::System::String* F3750C4E81B54C2E, ::System::Boolean F56452E267C241F0, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BC4D9013AE351900_FA21A0FDD2F46C73_BEGININVOKE_OFFSET))(this, F3750C4E81B54C2E, F56452E267C241F0, E3FEC88589E9A39C, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BC4D9013AE351900_FA21A0FDD2F46C73_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
