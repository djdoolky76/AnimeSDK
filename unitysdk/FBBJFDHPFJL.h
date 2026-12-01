#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLBIHFMBBBE.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FBBJFDHPFJL__CTOR_OFFSET UNITYSDK_OFFSET(0x812C30)

inline static constexpr unsigned int FBBJFDHPFJL_TypeDefinitionIndex = 95781;

struct alignas(8) FBBJFDHPFJL
{
	::DLBIHFMBBBE HNHKODFMEEG; // 0x10
	::System::Boolean MJPNJNDNLIE; // 0x58
	::System::Byte _padding0[0x7];
	::System::String* GCPHLKLBLCB; // 0x60
	::System::String* DCPFMMBIFPC; // 0x68

	::System::Void _ctor(::DLBIHFMBBBE& OFBPAKBGPOJ, ::System::Boolean EHOFHNPFJEH, ::System::String* BBHIAEIADCH, ::System::String* HPDIHNJKKED)
	{
		return ((::System::Void(*)(::PVOID, ::DLBIHFMBBBE&, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FBBJFDHPFJL__CTOR_OFFSET))(this, OFBPAKBGPOJ, EHOFHNPFJEH, BBHIAEIADCH, HPDIHNJKKED);
	}
};
