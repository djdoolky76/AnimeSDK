#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class Binder; }

#define SYSTEM_ACTIVATOR_CREATEINSTANCE_1_OFFSET UNITYSDK_OFFSET(0x142C8A10)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_3_OFFSET UNITYSDK_OFFSET(0x142C8B00)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_4_OFFSET UNITYSDK_OFFSET(0x142C88B0)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_5_OFFSET UNITYSDK_OFFSET(0x142C8B30)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_6_OFFSET UNITYSDK_OFFSET(0x142900E0)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_7_OFFSET UNITYSDK_OFFSET(0x142C8B40)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x142C8880)

namespace System
{
	inline static constexpr unsigned int Activator_TypeDefinitionIndex = 42731;

	class Activator : public ::System::Object
	{
	public:
		static ::System::Object* CreateInstance(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Object*(*)(::System::Type*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET))(F001312809ED3B48, B16B01AD73B7A9C7);
		}

		static ::System::Object* CreateInstance_1(::System::Type* F001312809ED3B48, ::System::Boolean A0A3575D7F1B4909, ::System::Boolean BA93293295AA274D)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_ACTIVATOR_CREATEINSTANCE_1_OFFSET))(F001312809ED3B48, A0A3575D7F1B4909, BA93293295AA274D);
		}

		static ::System::Object* CreateInstance_3(::System::Type* F001312809ED3B48, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_ACTIVATOR_CREATEINSTANCE_3_OFFSET))(F001312809ED3B48, E605ED0332CC4AB8, F1A182D74335DC43, B16B01AD73B7A9C7, B098E1F4900EE37A);
		}

		static ::System::Object* CreateInstance_4(::System::Type* F001312809ED3B48, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::Il2CppArray<::System::Object*>* F3BAF9EB3BEAF57F)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_ACTIVATOR_CREATEINSTANCE_4_OFFSET))(F001312809ED3B48, E605ED0332CC4AB8, F1A182D74335DC43, B16B01AD73B7A9C7, B098E1F4900EE37A, F3BAF9EB3BEAF57F);
		}

		static ::System::Object* CreateInstance_5(::System::Type* F001312809ED3B48, ::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_ACTIVATOR_CREATEINSTANCE_5_OFFSET))(F001312809ED3B48, A0A3575D7F1B4909);
		}

		static ::System::Object* CreateInstance_6(::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_ACTIVATOR_CREATEINSTANCE_6_OFFSET))(F001312809ED3B48);
		}

		static ::System::Object* CreateInstance_7(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::Il2CppArray<::System::Object*>* F3BAF9EB3BEAF57F)
		{
			return ((::System::Object*(*)(::System::Type*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_ACTIVATOR_CREATEINSTANCE_7_OFFSET))(F001312809ED3B48, B16B01AD73B7A9C7, F3BAF9EB3BEAF57F);
		}
	};
}
