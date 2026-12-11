#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14083A80)
#define MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14083A60)

namespace MiHoYo::SDK::Base::ABTestPlatform::Const
{
	inline static constexpr unsigned int ABTestRequestParam_TypeDefinitionIndex = 45248;

	class ABTestRequestParam : public ::System::Object
	{
	public:
		::System::String* AppId; // 0x10
		::System::String* AppKey; // 0x18
		::System::String* uid; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* SceneIdList; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* ExperimentIdList; // 0x30

		::System::Void _ctor(::System::String* AA4450583DCB3792, ::System::String* EA7F7D991AD1C9D5, ::System::String* AF70170C36B79F48, ::System::Collections::Generic::List_1<::System::String*>* B608377214AA6098, ::System::Collections::Generic::List_1<::System::String*>* BC5D447BFF995839)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM__CTOR_OFFSET))(this, AA4450583DCB3792, EA7F7D991AD1C9D5, AF70170C36B79F48, B608377214AA6098, BC5D447BFF995839);
		}

		::System::Void _ctor_1(::System::String* AA4450583DCB3792, ::System::String* EA7F7D991AD1C9D5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM__CTOR_1_OFFSET))(this, AA4450583DCB3792, EA7F7D991AD1C9D5);
		}
	};
}
