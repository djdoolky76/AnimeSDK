#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { class Uri; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_XML_XMLRESOLVER_GETENTITYASYNC_OFFSET UNITYSDK_OFFSET(0x1481AC50)
#define SYSTEM_XML_XMLRESOLVER_RESOLVEURI_OFFSET UNITYSDK_OFFSET(0x1481AD40)
#define SYSTEM_XML_XMLRESOLVER_SUPPORTSTYPE_OFFSET UNITYSDK_OFFSET(0x1481AC80)
#define SYSTEM_XML_XMLRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0x1481AD30)

namespace System::Xml
{
	inline static constexpr unsigned int XmlResolver_TypeDefinitionIndex = 50756;

	class XmlResolver : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLRESOLVER__CTOR_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Object*>* GetEntityAsync(::System::Uri* FB36888BF07A9D99, ::System::String* F2E60D63268E65F0, ::System::Type* EC16DBE05B6FAFA8)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Object*>*(*)(::PVOID, ::System::Uri*, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLRESOLVER_GETENTITYASYNC_OFFSET))(this, FB36888BF07A9D99, F2E60D63268E65F0, EC16DBE05B6FAFA8);
		}

		::System::Boolean SupportsType(::System::Uri* FB36888BF07A9D99, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLRESOLVER_SUPPORTSTYPE_OFFSET))(this, FB36888BF07A9D99, F001312809ED3B48);
		}

		::System::Uri* ResolveUri(::System::Uri* BFCF64BF53B12744, ::System::String* F211374765C9BAD6)
		{
			return ((::System::Uri*(*)(::PVOID, ::System::Uri*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLRESOLVER_RESOLVEURI_OFFSET))(this, BFCF64BF53B12744, F211374765C9BAD6);
		}
	};
}
