#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_XML_RES_GETSTRING_1_OFFSET UNITYSDK_OFFSET(0x1486DD00)
#define SYSTEM_XML_RES_GETSTRING_OFFSET UNITYSDK_OFFSET(0x14860840)

namespace System::Xml
{
	inline static constexpr unsigned int Res_TypeDefinitionIndex = 50851;

	class Res : public ::System::Object
	{
	public:
		static ::System::String* GetString(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_RES_GETSTRING_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::String* GetString_1(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_RES_GETSTRING_1_OFFSET))(E72BDBB74FF9E4A2, B16B01AD73B7A9C7);
		}
	};
}
