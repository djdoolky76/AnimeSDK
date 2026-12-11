#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class MethodCall_2; }

#define NEWTONSOFT_JSON_UTILITIES_FSHARPFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x14402E50)
#define NEWTONSOFT_JSON_UTILITIES_FSHARPFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14402E40)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int FSharpFunction_TypeDefinitionIndex = 55383;

	class FSharpFunction : public ::System::Object
	{
	public:
		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* _invoker; // 0x10
		::System::Object* _instance; // 0x18

		::System::Void _ctor(::System::Object* F8485DE5DDA91C0A, ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* FEE59A65098D5CD1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPFUNCTION__CTOR_OFFSET))(this, F8485DE5DDA91C0A, FEE59A65098D5CD1);
		}

		::System::Object* Invoke(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_FSHARPFUNCTION_INVOKE_OFFSET))(this, B16B01AD73B7A9C7);
		}
	};
}
