#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PCVERIFY_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0x840AB20)
#define MIHOYO_SDK_PCVERIFY_INVOKE_OFFSET UNITYSDK_OFFSET(0x840AB40)
#define MIHOYO_SDK_PCVERIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x840AB30)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int PCVerify_TypeDefinitionIndex = 46277;

	class PCVerify : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PCVERIFY__CTOR_OFFSET))(this);
		}

		::System::String* InvokeReturn(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PCVERIFY_INVOKERETURN_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7);
		}

		::System::String* Invoke(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PCVERIFY_INVOKE_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7, B3D271288425E9AB);
		}
	};
}
