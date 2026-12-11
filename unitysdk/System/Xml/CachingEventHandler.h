#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System::Xml { class XsdCachingReader; }

#define SYSTEM_XML_CACHINGEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x149C3840)
#define SYSTEM_XML_CACHINGEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x149C3720)

namespace System::Xml
{
	inline static constexpr unsigned int CachingEventHandler_TypeDefinitionIndex = 51275;

	class CachingEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_XML_CACHINGEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Xml::XsdCachingReader* BA3742A69FF26441)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XsdCachingReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_CACHINGEVENTHANDLER_INVOKE_OFFSET))(this, BA3742A69FF26441);
		}
	};
}
