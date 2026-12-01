#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define MMPCFLMEBDN_CKFHOPHGINM__CTOR_OFFSET UNITYSDK_OFFSET(0x1277F8A0)

inline static constexpr unsigned int MMPCFLMEBDN_CKFHOPHGINM_TypeDefinitionIndex = 74368;

class MMPCFLMEBDN_CKFHOPHGINM : public ::System::Object
{
public:
	::System::String* GIHJMABGEJM; // 0x10
	::System::String* DLJMODDIHLD; // 0x18
	::System::String* FKGELHNAGCC; // 0x20
	::System::Exception* KJFHGKIHJCF; // 0x28
	::System::Net::HttpStatusCode HLGOMHEDMFG; // 0x30
	::System::Byte _padding0[0x4];
	::System::Int64 ABJEMBDLEPF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_CKFHOPHGINM__CTOR_OFFSET))(this);
	}
};
