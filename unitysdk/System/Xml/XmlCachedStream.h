#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/MemoryStream.h"

namespace System { class Uri; }
namespace System::IO { class Stream; }

#define SYSTEM_XML_XMLCACHEDSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x148311A0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlCachedStream_TypeDefinitionIndex = 50789;

	class XmlCachedStream : public ::System::IO::MemoryStream
	{
	public:
		::System::Uri* uri; // 0x50

		::System::Void _ctor(::System::Uri* A5C4E8F89092F484, ::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCACHEDSTREAM__CTOR_OFFSET))(this, A5C4E8F89092F484, EB30153A0677D6FC);
		}
	};
}
